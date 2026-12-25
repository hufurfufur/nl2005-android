#include "core/log.h"

#include <algorithm>
#include <cerrno>
#include <chrono>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <ctime>
#include <filesystem>
#include <mutex>
#include <thread>
#include <vector>

#ifdef __ANDROID__
#include <android/log.h>
#endif
#ifndef _WIN32
#include <unistd.h>
#endif

namespace fs = std::filesystem;

namespace logx {

static std::recursive_mutex g_mutex;
static FILE* g_file = nullptr;
static int g_fd = -1;
static std::string g_path;
static auto g_start = std::chrono::steady_clock::now();

constexpr int kKeep = 30;

// the run number of prefix_NNN.log, 0 for another name
static int RunNumber(const fs::path& file, const std::string& prefix) {
    std::string name = file.filename().string();
    if (file.extension() != ".log" || name.size() <= prefix.size() + 1 || name.compare(0, prefix.size() + 1, prefix + "_"))
        return 0;
    return std::atoi(name.c_str() + prefix.size() + 1);
}

void InitFile(const std::string& path, bool append) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (g_file) {
        std::fflush(g_file);
        std::fclose(g_file);
        g_file = nullptr;
        g_fd = -1;
    }
    g_start = std::chrono::steady_clock::now();
    std::error_code ec;
    fs::path p(path);
    if (p.has_parent_path()) fs::create_directories(p.parent_path(), ec);
    g_path = path;
    g_file = std::fopen(g_path.c_str(), append ? "a" : "w");
    if (g_file) {
#ifndef _WIN32
        g_fd = fileno(g_file);
#endif
        const char* banner = "=== NBA Live 2005 Android log started ===\n";
        std::fwrite(banner, 1, std::strlen(banner), g_file);
        std::fflush(g_file);
    } else {
#ifdef __ANDROID__
        char errbuf[512];
        std::snprintf(errbuf, sizeof(errbuf), "logx: failed to open %s: %s\n", g_path.c_str(), std::strerror(errno));
        __android_log_write(ANDROID_LOG_ERROR, "nl2005", errbuf);
#endif
    }
}

void Init(const std::string& dir, const std::string& prefix, bool append) {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    std::error_code ec;
    fs::create_directories(dir, ec);
    if (!kVerbose) {
        InitFile((fs::path(dir) / (prefix + ".log")).string(), append);
        return;
    }
    std::vector<std::pair<int, fs::path>> runs;
    for (const auto& e : fs::directory_iterator(dir, ec))
        if (int n = RunNumber(e.path(), prefix)) runs.emplace_back(n, e.path());
    std::sort(runs.begin(), runs.end());
    for (size_t i = 0; i + kKeep <= runs.size(); i++) fs::remove(runs[i].second, ec);
    char name[256];
    std::snprintf(name, sizeof(name), "%s_%03d.log", prefix.c_str(), runs.empty() ? 1 : runs.back().first + 1);
    InitFile((fs::path(dir) / name).string(), false);
}

const std::string& Path() { return g_path; }

// XBE_VERBOSE set: a release build logs everything a debug build does, without its run numbered files
static bool Verbose() {
    static const bool on = kVerbose || std::getenv("XBE_VERBOSE") != nullptr;
    return on;
}

void Write(Level lv, const char* fmt, ...) {
    double t = std::chrono::duration<double>(std::chrono::steady_clock::now() - g_start).count();
#ifdef __ANDROID__
    // Allow Info during first 25s of boot for clear startup diagnostics; suppress verbose disk spam afterward
    if (!Verbose() && lv < Level::Warn && !(lv == Level::Info && t < 25.0)) return;
#else
    if (!Verbose() && lv < Level::Error) return;
#endif
    char msg[4096];
    va_list ap;
    va_start(ap, fmt);
    std::vsnprintf(msg, sizeof(msg), fmt, ap);
    va_end(ap);
    static const char* names[] = {"debug", "info", "warn", "error", "report"};
    auto tid = std::hash<std::thread::id>()(std::this_thread::get_id()) & 0xFFFF;
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    char line[4300];
    int n = std::snprintf(line, sizeof(line), "[%9.3f] [%s] [t%04zx] %s\n", t, names[int(lv)], size_t(tid), msg);
    n = std::min(n, int(sizeof(line)) - 1);
    if (g_file) {
        std::fwrite(line, 1, size_t(n), g_file);
        // Level::Report is numerically > Level::Error; ONLY sync-flush on real Errors (eliminates 1.3s FUSE startup stall)
        if (lv == Level::Error) {
            std::fflush(g_file);
#ifndef _WIN32
            if (g_fd >= 0) ::fsync(g_fd);
#endif
        }
    }
#ifdef __ANDROID__
    // an app's stderr goes nowhere on Android: logcat carries the lines instead
    __android_log_write(lv == Level::Error ? ANDROID_LOG_ERROR : lv == Level::Warn ? ANDROID_LOG_WARN : ANDROID_LOG_INFO,
                        "sm2", line);
#else
    std::fwrite(line, 1, size_t(n), stderr);
#endif
}

void WriteRaw(const char* text) {
    if (!text) return;
    const size_t len = std::strlen(text);
#ifndef _WIN32
    if (g_fd >= 0) {
        ssize_t ignored = ::write(g_fd, text, len);
        (void)ignored;
        ::fsync(g_fd);
    }
#endif
#ifdef __ANDROID__
    __android_log_write(ANDROID_LOG_ERROR, "sm2", text);
#else
    std::fwrite(text, 1, len, stderr);
#endif
}

void Flush() {
    std::lock_guard<std::recursive_mutex> lock(g_mutex);
    if (g_file) {
        std::fflush(g_file);
#ifndef _WIN32
        if (g_fd >= 0) ::fsync(g_fd);
#endif
    }
}

}  // namespace logx
