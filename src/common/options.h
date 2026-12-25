#pragma once
#include <atomic>
#include <cstdint>

// The renderer's own settings. The title has no options screen here, so these are the
// defaults a fresh install would use; they are read every frame by d3d/vulkan_linux.cpp.
namespace game {

struct Options {
    bool bloom = true;        // the glow added over bright parts of the frame
    bool fog = true;
    bool court_reflection = true;  // NBA Live 2005 planar court reflection ("PARKE YANSIMASI", default ON)
    uint32_t msaa = 0;        // samples a pixel of the scene, 0 off
    bool smaa = false;        // over the finished frame
    uint32_t sharpness = 35;  // 5-tap FSR/CAS light sharpness in present pass (0..100, default 35)
    bool hdr_output = false;  // HDR10 on a display that offers it
    bool fps_counter = true;     // the frame rate in the top left corner (Android)
    bool frame_skip = false;     // frames left undrawn while the drawing is behind, the game at its speed (Android)
    uint32_t aspect = 1;         // 0: 4:3 Orijinal, 1: 16:9 Geniş Ekran (varsayılan), 2: Esnet, 3: Doldur
    uint32_t controls_opacity = 85;   // the on-screen controls' opacity, 20 to 100% (Android)
    uint32_t controls_scheme = 0;     // 0 Standart Basketbol, 1 Alternatif
    bool controls_extra = false;      // show D-Pad / extra buttons
    uint32_t controls_swipe_ms = 165; // swipe gesture grace window in ms, 100 to 260 (Android)
    uint32_t camera_sensitivity = 140;  // on-screen camera drag sensitivity (50 to 300%)
    uint32_t camera_mode = 2;  // 0 floating, 1 fixed, 2 swipe
    uint32_t frame_rate = 1;   // 0 Sabit 30 FPS, 1 60 FPS (Varsayılan — NBA Live 2005 hedefi)
    uint32_t camera_height = 100;
    uint32_t camera_distance = 100;
    uint32_t shadow_quality = 3;
};

// what of the players' shadows is drawn
enum ShadowQuality : uint32_t { kShadowOff, kShadowLow, kShadowMedium, kShadowHigh };

inline Options& Opt() {
    static Options options;
    return options;
}

// NBA Live 2005 natively targets 60 FPS (frame_rate 1 = 60 FPS default, frame_rate 0 = 30 FPS cap).
inline uint32_t FrameCap(uint32_t file_cap) { return Opt().frame_rate == 1 ? (file_cap ? file_cap : 60) : 30; }

inline std::atomic<bool> g_hdr_display{false};  // the window's display has HDR on, from the renderer

}  // namespace game
