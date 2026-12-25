#include "app/app.h"

#include <imgui.h>

#include <algorithm>
#include <cfloat>
#include <cstdio>

#include "common/options.h"
#include "host.h"

namespace game {
void InstallCaptureSignal();
void PadHook(int port, input::Pad& p);

void Init() { InstallCaptureSignal(); }

void Ui(double fps) {
    touch::Frame();
    if (!game::Opt().fps_counter) return;
    ImGuiIO& io = ImGui::GetIO();
    float size = std::max(io.DisplaySize.y * 0.03f, 12.0f);
    char text[16];
    std::snprintf(text, sizeof(text), "%.0f FPS", fps);
    // Sit neatly beside the top-left settings gear pill without overlapping it
    float u = std::min(io.DisplaySize.x, io.DisplaySize.y);
    ImVec2 at(io.DisplaySize.x * 0.022f + u * 0.100f, u * 0.044f);
    ImVec2 extent = ImGui::GetFont()->CalcTextSizeA(size, FLT_MAX, 0, text);
    ImDrawList* dl = ImGui::GetForegroundDrawList();
    dl->AddRectFilled(ImVec2(at.x - size * 0.25f, at.y), ImVec2(at.x + extent.x + size * 0.25f, at.y + extent.y),
                      IM_COL32(0, 0, 0, 140), size * 0.2f);
    uint32_t cap = game::FrameCap(app::Get().fps_cap) ? game::FrameCap(app::Get().fps_cap) : 60;
    bool full = fps >= cap * 0.90;
    dl->AddText(ImGui::GetFont(), size, at, full ? IM_COL32(120, 230, 120, 230) : IM_COL32(240, 200, 90, 230), text);
}
}  // namespace game

namespace {
void LoadControls(const void* table) { touch::LoadLayout(table); }
void SaveControls(const void* table) { touch::SaveLayout(table); }
}  // namespace

const app::GameInfo app::kGame = {
    .title = L"NBA Live 2005",
    .short_title = L"NL2005",
    .name = L"NBALive2005",
    .log = "nl2005",
    .settings = "settings.toml",
    .splash = L"splash",
    .missing = L"NBA Live 2005 (USA) ISO dosyasini /storage/emulated/0/NL2005/ klasorune koyun.",
    .images = {{"default.xbe", "NBALive2005"}},
    .options = {{"msaa", nullptr, &game::Opt().msaa},
                {"smaa", &game::Opt().smaa, nullptr},
                {"sharpness", nullptr, &game::Opt().sharpness},
                {"fps_counter", &game::Opt().fps_counter, nullptr},
                {"frame_skip", &game::Opt().frame_skip, nullptr},
                {"aspect", nullptr, &game::Opt().aspect},
                {"controls_opacity", nullptr, &game::Opt().controls_opacity},
                {"controls_scheme", nullptr, &game::Opt().controls_scheme},
                {"controls_extra", &game::Opt().controls_extra, nullptr},
                {"controls_swipe_ms", nullptr, &game::Opt().controls_swipe_ms},
                {"camera_sensitivity", nullptr, &game::Opt().camera_sensitivity},
                {"camera_mode", nullptr, &game::Opt().camera_mode},
                {"frame_rate", nullptr, &game::Opt().frame_rate},
                {"court_reflection", &game::Opt().court_reflection, nullptr},
                {"hdr_output", &game::Opt().hdr_output, nullptr}},
    .load = LoadControls,
    .save = SaveControls,
    .init = game::Init,
    .loaded = nullptr,
    .window = nullptr,
    .message = nullptr,
    .ui = game::Ui,
    .pad = game::PadHook,
    .rumble = nullptr,
};
