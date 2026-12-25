#pragma once
#include <cstddef>
#include <cstdint>
#include <filesystem>

namespace runtime_log {

// Non-blocking background diagnostic log writer targeting /storage/emulated/0/F1CC/f1cc_runtime.log.
void Init(const std::filesystem::path& path);
void LogLine(const char* level, const char* msg);
void BootStage(const char* stage);
const char* LastBootStage();
void WriteCrashRaw(const char* text);
void FlushSync();

struct FramePerf {
    double draw_ms = 0.0;
    double swap_ms = 0.0;
    double wait_ms = 0.0;
    double sync_ms = 0.0;
    double texup_ms = 0.0;
    double dxt_ms = 0.0;
    double pso_ms = 0.0;
    uint32_t passes = 0;
};

// Records one presented frame and emits a 5-second [FPS] summary (+ [PERF] ms breakdown whenever avg_ms > 22ms or worst_ms > 60ms).
void RecordPresent(double frame_ms, uint32_t draws, size_t tex_count, uint64_t tex_bytes, uint64_t tex_peak_bytes,
                   size_t pso_count, const FramePerf& perf = {});

void Shutdown();

}  // namespace runtime_log
