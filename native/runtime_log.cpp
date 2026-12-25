#include "runtime_log.h"

#include <fcntl.h>
#include <unistd.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <condition_variable>
#include <cstdio>
#include <cstring>
#include <deque>
#include <filesystem>
#include <mutex>
#include <string>
#include <thread>

#ifdef __ANDROID__
#include <android/log.h>
#endif

namespace runtime_log {

namespace {

using Clock = std::chrono::steady_clock;

constexpr size_t kMaxQueue = 256;
constexpr double kSummaryIntervalSec = 5.0;
constexpr double kDipThresholdMs = 40.0;  // slower than 25 FPS

std::mutex g_mtx;
std::condition_variable g_cv;
std::condition_variable g_flush_cv;
std::deque<std::string> g_queue;
std::filesystem::path g_target_path;
bool g_path_changed = false;
bool g_running = false;
bool g_stop = false;
std::thread g_worker;
Clock::time_point g_start = Clock::now();

std::atomic<int> g_raw_fd{-1};
std::atomic<const char*> g_last_stage{"init"};

double ElapsedSec() { return std::chrono::duration<double>(Clock::now() - g_start).count(); }

void OpenRawFdLocked(const std::filesystem::path& path, bool truncate) {
    int old_fd = g_raw_fd.exchange(-1, std::memory_order_acq_rel);
    if (old_fd >= 0) ::close(old_fd);
    if (path.empty()) return;
    std::error_code ec;
    if (path.has_parent_path()) std::filesystem::create_directories(path.parent_path(), ec);
    int flags = O_WRONLY | O_CREAT | (truncate ? O_TRUNC : O_APPEND);
    int fd = ::open(path.c_str(), flags, 0664);
    if (fd >= 0) {
        if (truncate) {
            const char* hdr = "=== NBA Live 2005 Android Runtime Diagnostic Log ===\n";
            ssize_t r = ::write(fd, hdr, std::strlen(hdr));
            (void)r;
        }
        g_raw_fd.store(fd, std::memory_order_release);
    }
}

void WriteToFd(int fd, const char* data, size_t len) {
    if (fd < 0 || !data || !len) return;
    size_t off = 0;
    while (off < len) {
        ssize_t n = ::write(fd, data + off, len - off);
        if (n <= 0) break;
        off += size_t(n);
    }
}

void Enqueue(std::string line) {
    std::lock_guard<std::mutex> lock(g_mtx);
    if (!g_running) return;
    if (g_queue.size() >= kMaxQueue) g_queue.pop_front();
    g_queue.push_back(std::move(line));
    g_cv.notify_one();
}

void WriterLoop() {
    for (;;) {
        std::deque<std::string> local;
        bool stopping = false;
        {
            std::unique_lock<std::mutex> lock(g_mtx);
            g_cv.wait(lock, [] { return g_stop || g_path_changed || !g_queue.empty(); });
            if (g_path_changed) {
                g_path_changed = false;
                OpenRawFdLocked(g_target_path, true);
            }
            local.swap(g_queue);
            stopping = g_stop;
        }
        int fd = g_raw_fd.load(std::memory_order_acquire);
        if (fd >= 0 && !local.empty()) {
            for (const std::string& s : local) WriteToFd(fd, s.data(), s.size());
        }
        {
            std::lock_guard<std::mutex> lock(g_mtx);
            if (g_queue.empty()) g_flush_cv.notify_all();
        }
        if (stopping) break;
    }
    int fd = g_raw_fd.load(std::memory_order_acquire);
    if (fd >= 0) ::fsync(fd);
}

struct FrameStats {
    Clock::time_point window_start{};
    bool initialized = false;
    uint32_t frames = 0;
    uint32_t dips = 0;
    double sum_ms = 0.0;
    double max_ms = 0.0;
    uint64_t sum_draws = 0;
    double sum_draw_ms = 0.0;
    double sum_swap_ms = 0.0;
    double sum_wait_ms = 0.0;
    double sum_sync_ms = 0.0;
    double sum_texup_ms = 0.0;
    double sum_dxt_ms = 0.0;
    double sum_pso_ms = 0.0;
    uint64_t sum_passes = 0;
};
FrameStats g_stats;

}  // namespace

void Init(const std::filesystem::path& path) {
    std::lock_guard<std::mutex> lock(g_mtx);
    const bool same = (g_target_path == path && g_raw_fd.load(std::memory_order_acquire) >= 0);
    g_target_path = path;
    if (!same) {
        OpenRawFdLocked(g_target_path, true);
        g_path_changed = false;
    }
    if (!g_running) {
        g_start = Clock::now();
        g_stop = false;
        g_running = true;
        g_worker = std::thread(WriterLoop);
    }
    g_cv.notify_one();
}

void LogLine(const char* level, const char* msg) {
    if (!msg || !*msg) return;
    char buf[1024];
    int n = std::snprintf(buf, sizeof(buf), "[%8.2fs] [%s] %s\n", ElapsedSec(), level ? level : "INFO", msg);
    if (n <= 0) return;
    size_t len = size_t(std::min<int>(n, int(sizeof(buf) - 1)));
    if (level && std::strcmp(level, "ERR") == 0) {
        int fd = g_raw_fd.load(std::memory_order_acquire);
        if (fd >= 0) {
            WriteToFd(fd, buf, len);
            ::fsync(fd);
            return;
        }
    }
    Enqueue(std::string(buf, len));
}

void BootStage(const char* stage) {
    if (!stage) return;
    g_last_stage.store(stage, std::memory_order_release);
    char buf[512];
    int n = std::snprintf(buf, sizeof(buf), "[%8.2fs] [BOOT] %s\n", ElapsedSec(), stage);
    if (n <= 0) return;
    size_t len = size_t(std::min<int>(n, int(sizeof(buf) - 1)));
    // Enqueue asynchronously on background writer thread so startup stages never block on FUSE fsync
    Enqueue(std::string(buf, len));
#ifdef __ANDROID__
    __android_log_write(ANDROID_LOG_INFO, "nl2005", buf);
#endif
}

const char* LastBootStage() { return g_last_stage.load(std::memory_order_acquire); }

void WriteCrashRaw(const char* text) {
    if (!text) return;
    size_t len = std::strlen(text);
    int fd = g_raw_fd.load(std::memory_order_acquire);
    if (fd >= 0) {
        WriteToFd(fd, text, len);
        ::fsync(fd);
    }
#ifdef __ANDROID__
    __android_log_write(ANDROID_LOG_FATAL, "nl2005", text);
#endif
}

void FlushSync() {
    {
        std::unique_lock<std::mutex> lock(g_mtx);
        if (g_running) {
            g_cv.notify_one();
            g_flush_cv.wait_for(lock, std::chrono::milliseconds(200), [] { return g_queue.empty(); });
        }
    }
    int fd = g_raw_fd.load(std::memory_order_acquire);
    if (fd >= 0) ::fsync(fd);
}

void RecordPresent(double frame_ms, uint32_t draws, size_t tex_count, uint64_t tex_bytes, uint64_t tex_peak_bytes,
                   size_t pso_count, const FramePerf& perf) {
    const auto now = Clock::now();
    if (!g_stats.initialized) {
        g_stats.initialized = true;
        g_stats.window_start = now;
    }
    g_stats.frames++;
    g_stats.sum_ms += frame_ms;
    if (frame_ms > g_stats.max_ms) g_stats.max_ms = frame_ms;
    if (frame_ms > kDipThresholdMs) g_stats.dips++;
    g_stats.sum_draws += draws;
    g_stats.sum_draw_ms += perf.draw_ms;
    g_stats.sum_swap_ms += perf.swap_ms;
    g_stats.sum_wait_ms += perf.wait_ms;
    g_stats.sum_sync_ms += perf.sync_ms;
    g_stats.sum_texup_ms += perf.texup_ms;
    g_stats.sum_dxt_ms += perf.dxt_ms;
    g_stats.sum_pso_ms += perf.pso_ms;
    g_stats.sum_passes += perf.passes;

    const double elapsed = std::chrono::duration<double>(now - g_stats.window_start).count();
    if (elapsed >= kSummaryIntervalSec && g_stats.frames > 0) {
        const double nf = double(g_stats.frames);
        const double avg_fps = nf / elapsed;
        const double avg_ms = g_stats.sum_ms / nf;
        const double avg_draws = double(g_stats.sum_draws) / nf;
        const double tex_mb = double(tex_bytes) / (1024.0 * 1024.0);
        const double peak_mb = double(tex_peak_bytes) / (1024.0 * 1024.0);
        const double ts = ElapsedSec();
        char buf[384];
        int n = std::snprintf(
            buf, sizeof(buf),
            "[%8.2fs] [FPS] real_fps=%.1f avg_ms=%.1f worst_ms=%.1f dips(>40ms)=%u draws=%.0f/f | "
            "tex=%zu (%.1fMB peak=%.1fMB) psos=%zu\n",
            ts, avg_fps, avg_ms, g_stats.max_ms, g_stats.dips, avg_draws, tex_count, tex_mb, peak_mb,
            pso_count);
        if (n > 0) Enqueue(std::string(buf, size_t(std::min<int>(n, int(sizeof(buf) - 1)))));

        if (avg_ms > 22.0 || g_stats.max_ms > 60.0) {
            int m = std::snprintf(
                buf, sizeof(buf),
                "[%8.2fs] [PERF] cpu_draw=%.1fms swap=%.1fms gpu_wait=%.1fms sync_rb=%.1fms tex_up=%.1fms "
                "(dxt=%.1fms) pso=%.1fms passes=%.1f/f\n",
                ts, g_stats.sum_draw_ms / nf, g_stats.sum_swap_ms / nf, g_stats.sum_wait_ms / nf,
                g_stats.sum_sync_ms / nf, g_stats.sum_texup_ms / nf, g_stats.sum_dxt_ms / nf,
                g_stats.sum_pso_ms / nf, double(g_stats.sum_passes) / nf);
            if (m > 0) Enqueue(std::string(buf, size_t(std::min<int>(m, int(sizeof(buf) - 1)))));
        }

        g_stats.window_start = now;
        g_stats.frames = 0;
        g_stats.dips = 0;
        g_stats.sum_ms = 0.0;
        g_stats.max_ms = 0.0;
        g_stats.sum_draws = 0;
        g_stats.sum_draw_ms = 0.0;
        g_stats.sum_swap_ms = 0.0;
        g_stats.sum_wait_ms = 0.0;
        g_stats.sum_sync_ms = 0.0;
        g_stats.sum_texup_ms = 0.0;
        g_stats.sum_dxt_ms = 0.0;
        g_stats.sum_pso_ms = 0.0;
        g_stats.sum_passes = 0;
    }
}

void Shutdown() {
    {
        std::lock_guard<std::mutex> lock(g_mtx);
        if (!g_running) return;
        g_stop = true;
    }
    g_cv.notify_one();
    if (g_worker.joinable()) g_worker.join();
    std::lock_guard<std::mutex> lock(g_mtx);
    g_running = false;
    g_queue.clear();
    int fd = g_raw_fd.exchange(-1, std::memory_order_acq_rel);
    if (fd >= 0) {
        ::fsync(fd);
        ::close(fd);
    }
}

}  // namespace runtime_log
