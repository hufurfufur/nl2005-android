#pragma once

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstring>
#include <fstream>
#include <string>
#include <utility>
#include <vector>

#ifdef __linux__
#include <sched.h>
#include <sys/resource.h>
#include <unistd.h>
#endif

#include "core/log.h"

namespace core {

struct BigCoreInfo {
    int cores[2] = {-1, -1};
    int freqs[2] = {0, 0};
    int count = 0;
};

inline const BigCoreInfo& DetectBigCores() {
    static const BigCoreInfo info = [] {
        BigCoreInfo r;
#ifdef __linux__
        std::vector<std::pair<int, int>> found;  // (max_freq_khz, cpu_id)
        for (int cpu = 0; cpu < 16; cpu++) {
            std::string path = "/sys/devices/system/cpu/cpu" + std::to_string(cpu) + "/cpufreq/cpuinfo_max_freq";
            std::ifstream f(path);
            int khz = 0;
            if (f >> khz && khz > 0) found.push_back({khz, cpu});
        }
        std::sort(found.begin(), found.end(), [](const auto& a, const auto& b) {
            if (a.first != b.first) return a.first > b.first;
            return a.second > b.second;  // prefer higher CPU IDs on tie (typical ARM big.LITTLE layout)
        });
        for (size_t i = 0; i < found.size() && i < 2; i++) {
            r.freqs[i] = found[i].first;
            r.cores[i] = found[i].second;
            r.count++;
        }
        if (r.count >= 2) {
            LOGR("cpu: detected big cores: cpu%d (%d kHz), cpu%d (%d kHz) (scanned=%zu)",
                 r.cores[0], r.freqs[0], r.cores[1], r.freqs[1], found.size());
        } else if (r.count == 1) {
            LOGR("cpu: detected 1 core via cpufreq: cpu%d (%d kHz)", r.cores[0], r.freqs[0]);
        } else {
            LOGR("cpu: cpufreq cpuinfo_max_freq unavailable; skipping big-core affinity");
        }
#endif
        return r;
    }();
    return info;
}

inline int CurrentCpu() {
#ifdef __linux__
    int c = sched_getcpu();
    return c >= 0 ? c : -1;
#else
    return -1;
#endif
}

inline int TargetBigCore(int slot) {
    const BigCoreInfo& info = DetectBigCores();
    if (info.count <= 0 || info.cores[0] < 0) return -1;
    if (slot == 1 && info.count >= 2 && info.cores[1] >= 0) return info.cores[1];
    return info.cores[0];
}

inline bool PinToBigCore(int slot, const char* tag) {
#ifdef __linux__
    const BigCoreInfo& info = DetectBigCores();
    int target = TargetBigCore(slot);
    if (target < 0) return false;
    int freq = (slot == 1 && info.count >= 2) ? info.freqs[1] : info.freqs[0];
    cpu_set_t set;
    CPU_ZERO(&set);
    CPU_SET(target, &set);
    if (sched_setaffinity(0, sizeof(set), &set) == 0) {
        setpriority(PRIO_PROCESS, 0, -6);
        LOGR("cpu: pinned %s thread exclusively to cpu%d (%d kHz)", tag, target, freq);
        return true;
    }
    LOGR("cpu: sched_setaffinity(%s -> cpu%d) skipped (errno=%d: %s)", tag, target, errno, std::strerror(errno));
    return false;
#else
    (void)slot;
    (void)tag;
    return false;
#endif
}

inline void EnsurePinnedToBigCore(int slot) {
#ifdef __linux__
    int target = TargetBigCore(slot);
    if (target < 0 || CurrentCpu() == target) return;
    cpu_set_t set;
    CPU_ZERO(&set);
    CPU_SET(target, &set);
    if (sched_setaffinity(0, sizeof(set), &set) == 0) {
        setpriority(PRIO_PROCESS, 0, -6);
        sched_yield();  // force immediate kernel migration off the colliding big core
    }
#else
    (void)slot;
#endif
}

// Keep secondary guest worker threads (I/O, audio, background tasks) on LITTLE cores so the big-core cluster
// {cpu6, cpu7} stays uncontended for guest-main and render threads without hard single-core IRQ stalls.
inline void ExcludeBigCore(int slot) {
#ifdef __linux__
    (void)slot;
    const BigCoreInfo& info = DetectBigCores();
    if (info.count <= 0) return;
    long ncpu = sysconf(_SC_NPROCESSORS_CONF);
    if (ncpu <= info.count) return;
    if (ncpu > CPU_SETSIZE) ncpu = CPU_SETSIZE;
    cpu_set_t set;
    CPU_ZERO(&set);
    int allowed = 0;
    for (int c = 0; c < int(ncpu); c++) {
        bool is_big = false;
        for (int i = 0; i < info.count; i++) {
            if (c == info.cores[i]) {
                is_big = true;
                break;
            }
        }
        if (!is_big) {
            CPU_SET(c, &set);
            allowed++;
        }
    }
    if (allowed > 0) sched_setaffinity(0, sizeof(set), &set);
#else
    (void)slot;
#endif
}

}  // namespace core
