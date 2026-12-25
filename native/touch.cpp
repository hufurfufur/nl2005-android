// Spider-Man 2 Android on-screen touch controls native bridge.
// Left analog stick + right open-screen camera swipe + comfortable RT (AĞ/SWING) & LT (DEPAR/REFLEX) + A/B/X/Y + START/BACK.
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
std::atomic<float> g_rx{0}, g_ry{0};  // right stick held, -1 to 1, y up
std::atomic<float> g_sx{0}, g_sy{0};  // right stick camera drag impulse (eased smoothly)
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
constexpr int kLayoutVersion = 5;
constexpr Point kDefaultUnits[kUnitCount] = {
    {0.145f, 0.720f},  // STICK (left 360° analog stick)
    {0.835f, 0.830f},  // A (ZIPLA / SEÇ)
    {0.915f, 0.690f},  // B (AĞ AT / GERİ)
    {0.755f, 0.690f},  // X (SALDIR)
    {0.835f, 0.550f},  // Y (YAKALA)
    {0.145f, 0.370f},  // DPAD
    {0.440f, 0.085f},  // START (MENÜ)
    {0.560f, 0.085f},  // BACK (HARİTA)
    {0.130f, 0.435f},  // LT (DEPAR / REFLEX)
    {0.895f, 0.405f},  // RT (AĞ / SWING)
    {0.270f, 0.900f},  // L3
    {0.680f, 0.900f},  // R3
    {0.055f, 0.085f},  // GEAR (AYARLAR)
    {0.755f, 0.405f},  // WHITE
    {0.920f, 0.250f},  // BLACK
    {0.620f, 0.720f},  // RSTICK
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

void Init() { LOGI("touch: Spider-Man 2 action/web-swinging touch overlay active"); }

void Set(uint32_t buttons, uint32_t analog, float lx, float ly, float rx, float ry) {
    g_buttons = buttons;
    g_analog = analog;
    g_lx = std::clamp(lx, -1.0f, 1.0f);
    g_ly = std::clamp(ly, -1.0f, 1.0f);
    g_rx = std::clamp(rx, -1.0f, 1.0f);
    g_ry = std::clamp(ry, -1.0f, 1.0f);
}

void Swipe(float dx, float dy) {
    float sens = std::clamp<float>(float(game::Opt().camera_sensitivity) / 100.0f, 0.5f, 3.0f);
    g_sx = std::clamp(g_sx.load() + dx * sens, -1.0f, 1.0f);
    g_sy = std::clamp(g_sy.load() + dy * sens, -1.0f, 1.0f);
}

void Apply(input::Pad& pad) {
    uint32_t analog = g_analog.load();
    uint32_t buttons = g_buttons.load();
    float lx = g_lx.load(), ly = g_ly.load();
    float sx = g_sx.load(), sy = g_sy.load();
    float rx = std::clamp(g_rx.load() + sx, -1.0f, 1.0f);
    float ry = std::clamp(g_ry.load() + sy, -1.0f, 1.0f);

    if (analog || buttons || lx || ly || rx || ry) pad.connected = true;
    for (int i = 0; i < 8; i++)
        if (analog & (1u << i)) pad.analog[i] = 0xFF;
    pad.buttons |= uint16_t(buttons);
    if (lx || ly) {
        pad.lx = int16_t(std::lround(lx * 32767.0f));
        pad.ly = int16_t(std::lround(ly * 32767.0f));
    }
    if (rx || ry) {
        pad.rx = int16_t(std::lround(rx * 32767.0f));
        pad.ry = int16_t(std::lround(ry * 32767.0f));
    }
    if (sx || sy) {
        g_sx = std::fabs(sx) < 0.02f ? 0.0f : sx * 0.72f;
        g_sy = std::fabs(sy) < 0.02f ? 0.0f : sy * 0.72f;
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
