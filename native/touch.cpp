// NBA Live 2005 Android on-screen touch controls native bridge.
// Left 360° analog stick + subtle mini "ÇALIM" Right Stick (Freestyle) + A/B/X/Y + RT/LT + START/MOLA.
#include <toml++/toml.hpp>

#include <algorithm>
#include <array>
#include <atomic>
#include <cmath>

#include "app/app.h"
#include "common/options.h"
#include "core/input.h"
#include "core/log.h"
#include "host.h"
#include "loose.h"

namespace touch {

namespace {

std::atomic<float> g_lx{0}, g_ly{0};  // left stick, -1 to 1, y up
std::atomic<float> g_rx{0}, g_ry{0};  // right stick ("ÇALIM" / Freestyle), -1 to 1, y up
std::atomic<uint32_t> g_analog{0};    // bitmask in input::Pad::analog order (0:A,1:B,2:X,3:Y,4:Black,5:White,6:LT,7:RT)
std::atomic<uint32_t> g_buttons{0};   // input::Pad::buttons bitmask
std::atomic<int> g_pad{-1};

enum Unit : int {
    kUnitStick, kUnitA, kUnitB, kUnitX, kUnitY, kUnitDpad, kUnitStart, kUnitBack, kUnitLT, kUnitRT, kUnitL3, kUnitR3,
    kUnitGear, kUnitWhite, kUnitBlack, kUnitRStick, kUnitCount
};
struct Point {
    float x, y;
};
constexpr int kLayoutVersion = 6;
constexpr Point kDefaultUnits[kUnitCount] = {
    {0.145f, 0.720f},  // STICK (Sol Analog)
    {0.835f, 0.830f},  // A (PAS)
    {0.915f, 0.690f},  // B (ŞUT)
    {0.755f, 0.690f},  // X (SMAÇ)
    {0.835f, 0.550f},  // Y (BLOK)
    {0.145f, 0.370f},  // DPAD
    {0.440f, 0.085f},  // START
    {0.560f, 0.085f},  // BACK (MOLA)
    {0.130f, 0.435f},  // LT (POST)
    {0.895f, 0.405f},  // RT (TURBO)
    {0.270f, 0.900f},  // L3
    {0.680f, 0.900f},  // R3
    {0.055f, 0.085f},  // GEAR (AYARLAR)
    {0.755f, 0.405f},  // WHITE
    {0.920f, 0.250f},  // BLACK
    {0.680f, 0.520f},  // RSTICK (Mini ÇALIM halkası)
};

std::array<Point, kUnitCount> g_units = [] {
    std::array<Point, kUnitCount> a{};
    std::copy(std::begin(kDefaultUnits), std::end(kDefaultUnits), a.begin());
    return a;
}();

constexpr float kScaleMin = 0.5f, kScaleMax = 1.5f;
std::array<float, kUnitCount> g_scale = [] {
    std::array<float, kUnitCount> a{};
    a.fill(1.0f);
    return a;
}();

}  // namespace

void Init() { LOGI("touch: NBA Live 2005 basketball touch overlay active"); }

void Set(uint32_t buttons, uint32_t analog, float lx, float ly, float rx, float ry) {
    g_buttons.store(buttons, std::memory_order_release);
    g_analog.store(analog, std::memory_order_release);
    g_lx.store(std::clamp(lx, -1.0f, 1.0f), std::memory_order_release);
    g_ly.store(std::clamp(ly, -1.0f, 1.0f), std::memory_order_release);
    g_rx.store(std::clamp(rx, -1.0f, 1.0f), std::memory_order_release);
    g_ry.store(std::clamp(ry, -1.0f, 1.0f), std::memory_order_release);
}

void Swipe(float, float) {
    // Unused in NBA Live 2005: Right Stick (Freestyle) is driven cleanly by the dedicated mini ÇALIM ring
    // so stray touches near X/Y/A/B never inject accidental Right Stick deflections.
}

void Apply(input::Pad& pad) {
    const uint32_t analog = g_analog.load(std::memory_order_acquire);
    const uint32_t buttons = g_buttons.load(std::memory_order_acquire);
    const float lx = g_lx.load(std::memory_order_acquire);
    const float ly = g_ly.load(std::memory_order_acquire);
    const float rx = g_rx.load(std::memory_order_acquire);
    const float ry = g_ry.load(std::memory_order_acquire);

    if (analog || buttons || lx != 0.0f || ly != 0.0f || rx != 0.0f || ry != 0.0f) pad.connected = true;
    // Original Xbox face buttons (A/B/X/Y) & triggers (LT/RT) are analog 0..255: hold full 255 every frame while pressed
    for (int i = 0; i < 8; i++)
        if (analog & (1u << i)) pad.analog[i] = 0xFF;
    pad.buttons |= uint16_t(buttons);
    if (lx != 0.0f || ly != 0.0f) {
        pad.lx = int16_t(std::lround(lx * 32767.0f));
        pad.ly = int16_t(std::lround(ly * 32767.0f));
    }
    if (rx != 0.0f || ry != 0.0f) {
        pad.rx = int16_t(std::lround(rx * 32767.0f));
        pad.ry = int16_t(std::lround(ry * 32767.0f));
    }
    loose::Merge(pad);
}

void SetAutoMenu(bool menu) { (void)menu; }

void Frame() {
    const int pad = input::Connected() || loose::Connected() ? 1 : 0;
    if (g_pad.exchange(pad) != pad) {
        if (pad) Set(0, 0, 0, 0, 0, 0);
        host::ControlsSync(pad != 0);
    }
}

int Units() { return kUnitCount; }

void GetUnit(int unit, float& x, float& y, float& scale) {
    if (unit < 0 || unit >= kUnitCount) return;
    x = g_units[size_t(unit)].x;
    y = g_units[size_t(unit)].y;
    scale = g_scale[size_t(unit)];
}

void SetUnit(int unit, float x, float y, float scale, bool commit) {
    if (unit < 0 || unit >= kUnitCount) return;
    g_units[size_t(unit)] = {std::clamp(x, 0.0f, 1.0f), std::clamp(y, 0.0f, 1.0f)};
    g_scale[size_t(unit)] = std::clamp(scale, kScaleMin, kScaleMax);
    if (commit) app::Save();
}

void ResetUnits() {
    std::copy(std::begin(kDefaultUnits), std::end(kDefaultUnits), g_units.begin());
    g_scale.fill(1.0f);
    app::Save();
}

void LoadLayout(const void* table) {
    const toml::table& t = *static_cast<const toml::table*>(table);
    const int ver = int(t["controls_layout_version"].value_or(0));
    if (ver < kLayoutVersion) {
        std::copy(std::begin(kDefaultUnits), std::end(kDefaultUnits), g_units.begin());
        g_scale.fill(1.0f);
        return;
    }
    const double former = std::clamp(t["controls_scale"].value_or(100.0), 50.0, 150.0) / 100.0;
    g_scale.fill(float(former));
    const toml::array* a = t["controls"].as_array();
    if (!a) return;
    for (size_t i = 0; i < a->size() && i < size_t(kUnitCount); i++) {
        const toml::table* e = (*a)[i].as_table();
        if (!e) continue;
        g_units[i].x = float((*e)["x"].value_or(double(kDefaultUnits[i].x)));
        g_units[i].y = float((*e)["y"].value_or(double(kDefaultUnits[i].y)));
        g_scale[i] = std::clamp(float((*e)["scale"].value_or(former)), kScaleMin, kScaleMax);
    }
}

void SaveLayout(void* table) {
    toml::table& t = *static_cast<toml::table*>(table);
    t.insert_or_assign("controls_layout_version", int64_t(kLayoutVersion));
    toml::array a;
    for (int i = 0; i < kUnitCount; i++)
        a.push_back(toml::table{{"x", double(g_units[size_t(i)].x)},
                                {"y", double(g_units[size_t(i)].y)},
                                {"scale", double(g_scale[size_t(i)])}});
    t.insert_or_assign("controls", std::move(a));
}

}  // namespace touch
