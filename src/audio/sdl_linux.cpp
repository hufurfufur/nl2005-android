// SDL3 audio output with 110 ms async ring buffer (off cpu6/cpu7) and smooth soft-clip limiter.
#include <SDL3/SDL.h>

#include <atomic>
#include <chrono>
#include <cmath>
#include <thread>
#include <vector>

#include "audio/audio.h"
#include "core/affinity.h"
#include "core/log.h"

namespace audio {

namespace {

constexpr uint32_t kOutChannels = 2;
constexpr uint32_t kFrames = kRate / 100;  // 10 ms per render slice (480 stereo frames @ 48 kHz)
constexpr int kChunkBytes = int(kFrames * kOutChannels * sizeof(float));
// Keep 110 ms (11 chunks) pre-mixed in SDL_AudioStream off the real-time AAudio callback so open-world
// streaming or shader spikes on Mali-G52 never underrun or crackle.
constexpr int kTargetChunks = 11;
constexpr int kTargetQueuedBytes = kChunkBytes * kTargetChunks;

// Smooth rational soft-clip limiter: linear up to +/-0.82, gently saturating to +/-0.98 (zero hard-clip crackle)
inline void SoftClipLimiter(float* samples, size_t count) {
    constexpr float kKnee = 0.82f;
    constexpr float kHead = 0.16f;  // 0.82 + 0.16 = 0.98 ceiling
    for (size_t i = 0; i < count; i++) {
        float x = samples[i];
        float ax = std::fabs(x);
        if (ax > kKnee) {
            float excess = (ax - kKnee) / kHead;
            float limited = kKnee + kHead * (excess / (1.0f + excess));
            samples[i] = std::copysign(limited, x);
        }
    }
}

struct Output {
    SDL_AudioStream* stream = nullptr;
    std::function<void(float*, uint32_t)> render;
    std::vector<float> mix = std::vector<float>(kFrames * kOutChannels);
    std::atomic<bool> running{false};
};
Output g_out;

void FeederLoop() {
    // Pin audio feeder strictly off big cores (cpu7/cpu6) onto LITTLE cores
    core::ExcludeBigCore(0);
    while (g_out.running.load(std::memory_order_relaxed)) {
        int queued = SDL_GetAudioStreamQueued(g_out.stream);
        if (queued < 0) {
            std::this_thread::sleep_for(std::chrono::milliseconds(5));
            continue;
        }
        int produced = 0;
        while (queued < kTargetQueuedBytes && produced < 12) {
            g_out.render(g_out.mix.data(), kFrames);
            SoftClipLimiter(g_out.mix.data(), g_out.mix.size());
            if (!SDL_PutAudioStreamData(g_out.stream, g_out.mix.data(), kChunkBytes)) break;
            queued += kChunkBytes;
            produced++;
        }
        std::this_thread::sleep_for(std::chrono::milliseconds(4));
    }
}

}  // namespace

void StartOutput(std::function<void(float* out, uint32_t frames)> render) {
    g_out.render = std::move(render);
    if (!SDL_InitSubSystem(SDL_INIT_AUDIO)) {
        LOGE("audio: SDL audio unavailable, no sound: %s", SDL_GetError());
        return;
    }
    SDL_AudioSpec spec{SDL_AUDIO_F32, int(kOutChannels), int(kRate)};
    g_out.stream = SDL_OpenAudioDeviceStream(SDL_AUDIO_DEVICE_DEFAULT_PLAYBACK, &spec, nullptr, nullptr);
    if (!g_out.stream) {
        LOGE("audio: no audio device, no sound: %s", SDL_GetError());
        return;
    }
    // Pre-fill 110 ms before starting playback so boot audio starts glitch-free
    for (int i = 0; i < kTargetChunks; i++) {
        g_out.render(g_out.mix.data(), kFrames);
        SoftClipLimiter(g_out.mix.data(), g_out.mix.size());
        SDL_PutAudioStreamData(g_out.stream, g_out.mix.data(), kChunkBytes);
    }
    g_out.running.store(true, std::memory_order_relaxed);
    std::thread(FeederLoop).detach();
    SDL_ResumeAudioStreamDevice(g_out.stream);
    LOGR("audio: SDL3 %u Hz stereo (%d ms async ring buffer + soft-clip limiter)", kRate, kTargetChunks * 10);
}

}  // namespace audio
