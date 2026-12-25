// The Android host: SDL's window and event loop, the app's lifecycle, the settings and folders; the game is described
// by app::kGame (src/common/game_info.cpp), as on Linux, whose host (sdk/runtime/app/main_linux.cpp) this follows
#include <SDL3/SDL.h>
#include <SDL3/SDL_main.h>
#include <SDL3/SDL_system.h>
#include <dlfcn.h>
#include <jni.h>
#include <ucontext.h>
#include <unistd.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <climits>
#include <cmath>
#include <condition_variable>
#include <csignal>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <filesystem>
#include <fstream>
#include <mutex>
#include <string>
#include <thread>

#include <imgui.h>

#include "app/app.h"
#include "common/options.h"
#include "core/input.h"
#include "core/log.h"
#include "host.h"
#include "image_symbols.h"
#include "kernel/kernel.h"
#include "runtime_log.h"

namespace app {

std::filesystem::path g_game_dir;  // native/game_files.cpp: where the game's files were found

namespace {

SDL_Window* g_window = nullptr;
std::vector<std::string> g_args;
// SDL_RegisterEvents' range: what other threads ask of the window thread
uint32_t g_event_base = 0;
enum : uint32_t { kApplyDisplay, kOpenWindow, kRun, kEventCount };
std::atomic<bool> g_running{true};
std::atomic<bool> g_foreground{true};
// each return to the front: Android hands a new window, whose surface the renderer makes again (host::SurfaceEpoch)
std::atomic<uint32_t> g_surface_epoch{0};

std::atomic<uint32_t> g_pixel_w{1280};
std::atomic<uint32_t> g_pixel_h{720};
std::atomic<float> g_density{1};
// the screen the render scale is taken from: the last landscape size the window had. Coming back from the background
// Android may show the window portrait or 1 pixel for a moment, and a render scale from that remade every target
std::atomic<uint32_t> g_out_w{1280};
std::atomic<uint32_t> g_out_h{720};

std::mutex g_open_lock;
std::condition_variable g_open_cv;
uint64_t g_open_asked = 0;
uint64_t g_open_done = 0;

bool HasArg(const char* arg) { return std::find(g_args.begin(), g_args.end(), arg) != g_args.end(); }

void PushEvent(uint32_t kind, int32_t code = 0, void* data = nullptr) {
    SDL_Event e{};
    e.type = g_event_base + kind;
    e.user.code = code;
    e.user.data1 = data;
    SDL_PushEvent(&e);
}

const char* SignalName(int sig) {
    switch (sig) {
        case SIGSEGV: return "SIGSEGV";
        case SIGBUS: return "SIGBUS";
        case SIGILL: return "SIGILL";
        case SIGFPE: return "SIGFPE";
        case SIGABRT: return "SIGABRT";
        case SIGTRAP: return "SIGTRAP";
        default: return "UNKNOWN";
    }
}

void OnCrash(int sig, siginfo_t* info, void* uctx) {
    char buf[512];
    void* addr = info ? info->si_addr : nullptr;
    uintptr_t pc = 0, lr = 0;
#if defined(__aarch64__)
    if (uctx) {
        auto* uc = static_cast<ucontext_t*>(uctx);
        pc = uintptr_t(uc->uc_mcontext.pc);
        lr = uintptr_t(uc->uc_mcontext.regs[30]);
    }
#else
    (void)uctx;
#endif
    std::snprintf(buf, sizeof(buf),
                  "\n=== CRASH: signal %d (%s) si_addr=%p pc=0x%llx lr=0x%llx ===\n",
                  sig, SignalName(sig), addr,
                  static_cast<unsigned long long>(pc),
                  static_cast<unsigned long long>(lr));
    logx::WriteRaw(buf);
    runtime_log::WriteCrashRaw(buf);
    if (pc) {
        Dl_info dli{};
        if (dladdr(reinterpret_cast<void*>(pc), &dli) && dli.dli_fname) {
            uintptr_t off = pc - uintptr_t(dli.dli_fbase);
            std::snprintf(buf, sizeof(buf), "  host pc: %s+0x%llx (%s)\n",
                          dli.dli_fname,
                          static_cast<unsigned long long>(off),
                          dli.dli_sname ? dli.dli_sname : "?");
            logx::WriteRaw(buf);
    runtime_log::WriteCrashRaw(buf);
        }
    }
    if (kernel::Thread* t = kernel::Current(); t && t->ctx) {
        std::snprintf(buf, sizeof(buf), "  guest thread: %X\n", t->id);
        logx::WriteRaw(buf);
    runtime_log::WriteCrashRaw(buf);
        if (info && (sig == SIGSEGV || sig == SIGBUS) && kernel::g_base) {
            uint64_t va = uint64_t(reinterpret_cast<uintptr_t>(addr));
            uint64_t g = uint64_t(reinterpret_cast<uintptr_t>(kernel::g_base));
            std::snprintf(buf, sizeof(buf), "  fault access=0x%llX guest_offset=0x%08llX\n",
                          static_cast<unsigned long long>(va),
                          static_cast<unsigned long long>(va - g));
            logx::WriteRaw(buf);
    runtime_log::WriteCrashRaw(buf);
        }
        kernel::LogGuestStack(*t->ctx, 64);
    }
    logx::Flush();
    signal(sig, SIG_DFL);
    raise(sig);
}

void InstallCrashHandler() {
    struct sigaction sa{};
    sa.sa_sigaction = OnCrash;
    sa.sa_flags = SA_SIGINFO | SA_RESETHAND;
    sigemptyset(&sa.sa_mask);
    for (int sig : {SIGSEGV, SIGBUS, SIGILL, SIGFPE, SIGABRT, SIGTRAP}) sigaction(sig, &sa, nullptr);
}

// window thread: what other threads read of the window
void UpdateSizes() {
    if (!g_window) return;
    int w = 0, h = 0;
    SDL_GetWindowSizeInPixels(g_window, &w, &h);
    g_pixel_w = uint32_t(std::max(w, 1));
    g_pixel_h = uint32_t(std::max(h, 1));
    if (g_foreground && w > 1 && h > 1 && w >= h) {
        g_out_w = uint32_t(w);
        g_out_h = uint32_t(h);
    }
    float density = SDL_GetWindowPixelDensity(g_window);
    g_density = density > 0 ? density : 1.0f;
}

ImGuiKey KeyOf(SDL_Keycode k) {
    if (k >= SDLK_A && k <= SDLK_Z) return ImGuiKey(ImGuiKey_A + (k - SDLK_A));
    if (k >= SDLK_0 && k <= SDLK_9) return ImGuiKey(ImGuiKey_0 + (k - SDLK_0));
    switch (k) {
        case SDLK_TAB: return ImGuiKey_Tab;
        case SDLK_LEFT: return ImGuiKey_LeftArrow;
        case SDLK_RIGHT: return ImGuiKey_RightArrow;
        case SDLK_UP: return ImGuiKey_UpArrow;
        case SDLK_DOWN: return ImGuiKey_DownArrow;
        case SDLK_BACKSPACE: return ImGuiKey_Backspace;
        case SDLK_SPACE: return ImGuiKey_Space;
        case SDLK_RETURN: return ImGuiKey_Enter;
        case SDLK_ESCAPE: return ImGuiKey_Escape;
        default: return ImGuiKey_None;
    }
}

int MouseButtonOf(uint8_t b) {
    switch (b) {
        case SDL_BUTTON_LEFT: return 0;
        case SDL_BUTTON_RIGHT: return 1;
        case SDL_BUTTON_MIDDLE: return 2;
        default: return -1;
    }
}

// the event as ImGui's input, in window pixels as the renderer draws it; UiLock held. SDL turns touches into mouse
// events on Android, which is what the panel takes
void FeedImGui(const SDL_Event& e) {
    if (!ImGui::GetCurrentContext()) return;
    ImGuiIO& io = ImGui::GetIO();
    float density = g_density;
    switch (e.type) {
        case SDL_EVENT_MOUSE_MOTION:
            io.AddMouseSourceEvent(ImGuiMouseSource_Mouse);
            io.AddMousePosEvent(e.motion.x * density, e.motion.y * density);
            break;
        case SDL_EVENT_MOUSE_BUTTON_DOWN:
        case SDL_EVENT_MOUSE_BUTTON_UP:
            if (int b = MouseButtonOf(e.button.button); b >= 0) {
                io.AddMouseSourceEvent(ImGuiMouseSource_Mouse);
                io.AddMouseButtonEvent(b, e.type == SDL_EVENT_MOUSE_BUTTON_DOWN);
            }
            break;
        case SDL_EVENT_TEXT_INPUT:
            io.AddInputCharactersUTF8(e.text.text);
            break;
        case SDL_EVENT_KEY_DOWN:
        case SDL_EVENT_KEY_UP:
            if (ImGuiKey key = KeyOf(e.key.key); key != ImGuiKey_None) io.AddKeyEvent(key, e.type == SDL_EVENT_KEY_DOWN);
            break;
        case SDL_EVENT_WINDOW_FOCUS_GAINED:
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            io.AddFocusEvent(e.type == SDL_EVENT_WINDOW_FOCUS_GAINED);
            break;
        default:
            break;
    }
}

// Android's pause and resume, seen as SDL queues them: SDL blocks this thread inside the pump right after queueing
// the pause, so the queue hands it over only after the resume, and the game thread went on drawing into a window
// Android had taken away. A watch runs at the queueing, before the block.
bool Lifecycle(void*, SDL_Event* e) {
    switch (e->type) {
        case SDL_EVENT_WILL_ENTER_BACKGROUND:
            if (!g_foreground) break;
            g_foreground = false;
            break;
        case SDL_EVENT_DID_ENTER_FOREGROUND:
            if (g_foreground) break;
            g_surface_epoch++;
            g_foreground = true;
            UpdateSizes();
            break;
        default:
            break;
    }
    return true;
}

void Handle(const SDL_Event& e) {
    {
        std::lock_guard lock(UiLock());
        FeedImGui(e);
    }
    if (e.type >= g_event_base && e.type < g_event_base + kEventCount) {
        switch (e.type - g_event_base) {
            case kApplyDisplay:
                break;  // Android shows the window full screen and does not resize it
            case kOpenWindow: {
                SDL_ShowWindow(g_window);
                SDL_RaiseWindow(g_window);
                std::lock_guard lock(g_open_lock);
                g_open_done++;
                g_open_cv.notify_all();
                break;
            }
            case kRun: {
                std::unique_ptr<std::function<void()>> fn(static_cast<std::function<void()>*>(e.user.data1));
                (*fn)();
                break;
            }
        }
        return;
    }
    switch (e.type) {
        case SDL_EVENT_QUIT:
        case SDL_EVENT_WINDOW_CLOSE_REQUESTED:
            LOGR("window: quit event 0x%x", unsigned(e.type));
            g_running = false;
            break;
        case SDL_EVENT_TERMINATING:
            g_running = false;
            break;
        case SDL_EVENT_LOW_MEMORY:
            LOGW("app: low memory");
            break;
        case SDL_EVENT_GAMEPAD_ADDED:
        case SDL_EVENT_GAMEPAD_REMOVED:
            input::OnDevice(e.type == SDL_EVENT_GAMEPAD_ADDED, e.gdevice.which);
            break;
        case SDL_EVENT_WINDOW_PIXEL_SIZE_CHANGED:
        case SDL_EVENT_WINDOW_DISPLAY_CHANGED:
        case SDL_EVENT_WINDOW_DISPLAY_SCALE_CHANGED:
            UpdateSizes();
            break;
        case SDL_EVENT_WINDOW_FOCUS_LOST:
            break;
        default:
            break;
    }
}

// UTF-8 from a wide string: wchar_t is UTF-32 here
std::string Narrow(const std::wstring& w) {
    std::string s;
    for (wchar_t c : w) {
        auto u = uint32_t(c);
        if (u < 0x80) {
            s += char(u);
        } else if (u < 0x800) {
            s += char(0xC0 | (u >> 6));
            s += char(0x80 | (u & 0x3F));
        } else if (u < 0x10000) {
            s += char(0xE0 | (u >> 12));
            s += char(0x80 | ((u >> 6) & 0x3F));
            s += char(0x80 | (u & 0x3F));
        } else {
            s += char(0xF0 | (u >> 18));
            s += char(0x80 | ((u >> 12) & 0x3F));
            s += char(0x80 | ((u >> 6) & 0x3F));
            s += char(0x80 | (u & 0x3F));
        }
    }
    return s;
}

// NBA Live 2005 default settings: ~720p (67% on 1080p panel) + light FSR/CAS sharpness 35 + 60 FPS + 16:9 + MSAA off
void WriteDefaultSettings(const std::filesystem::path& path) {
    std::ofstream f(path);
    if (!f) return;
    f << "display_mode = \"borderless\"\n"
         "width = 0\n"
         "height = 0\n"
         "render_percent = 67\n"
         "fps_cap = 60\n"
         "frame_rate = 1\n"
         "aspect = 1\n"
         "sharpness = 35\n"
         "vsync = true\n"
         "court_reflection = true\n"
         "anisotropic_filtering = 0\n";
}

}  // namespace

std::string Utf8(const std::wstring& text) { return Narrow(text); }

// the saves were kept in the app's own files folder, which an uninstall wipes: the first run that finds the game
// takes them into the game's folder, so the progress already made is not left behind. True when the game's folder is
// the one to use, false when the old saves could not be moved and stay where they are
bool TakeSaves(const std::filesystem::path& to) {
    std::error_code ec;
    const std::filesystem::path from = ExeDir() / "hdd";
    if (std::filesystem::exists(to, ec)) return true;           // already there, the app's own left alone
    if (!std::filesystem::is_directory(from, ec)) return true;  // a fresh install: made there
    std::filesystem::rename(from, to, ec);
    if (ec) {
        ec.clear();
        std::filesystem::copy(from, to, std::filesystem::copy_options::recursive, ec);
        if (ec) {
            LOGW("saves: %s did not move to %s: %s", from.c_str(), to.c_str(), ec.message().c_str());
            std::error_code ignored;
            std::filesystem::remove_all(to, ignored);  // what was half copied
            return false;
        }
        std::filesystem::remove_all(from, ec);
    }
    LOGI("saves: moved from %s to %s", from.c_str(), to.c_str());
    return true;
}

std::filesystem::path ExeDir() {
    static const std::filesystem::path dir = [] {
        const char* internal = SDL_GetAndroidInternalStoragePath();
        if (internal && *internal) return std::filesystem::path(internal);
        return std::filesystem::path(SDL_GetBasePath() ? SDL_GetBasePath() : ".");
    }();
    return dir;
}

int Instance() { return 0; }

void* Window() { return g_window; }

void Quit() {
    SDL_Event e{};
    e.type = SDL_EVENT_QUIT;
    SDL_PushEvent(&e);
}

void Post(std::function<void()> fn) { PushEvent(kRun, 0, new std::function<void()>(std::move(fn))); }

void ShowError(const std::wstring& text) {
    std::string utf8 = Narrow(text);
    LOGE("error: %s", utf8.c_str());
    host::Toast(utf8.c_str());
    // the toast outlives the process only while it is up: give it a moment, then let the activity close
    std::this_thread::sleep_for(std::chrono::seconds(3));
}

bool AskYesNo(const std::wstring& text) {
    ShowError(text);
    return false;
}

std::recursive_mutex& UiLock() {
    static std::recursive_mutex m;
    return m;
}

void ApplyDisplay() {}
void SetDisplay(uint32_t) {}

void OpenGameWindow(bool) {
    std::unique_lock lock(g_open_lock);
    uint64_t ticket = ++g_open_asked;
    PushEvent(kOpenWindow);
    g_open_cv.wait(lock, [&] { return g_open_done >= ticket || !g_running; });
}

Mode Desktop() { return {g_out_w.load(), g_out_h.load()}; }
Mode WindowPixels() { return {g_pixel_w.load(), g_pixel_h.load()}; }

void UiFrame() {
    using clock = std::chrono::steady_clock;
    static clock::time_point last = clock::now();
    ImGuiIO& io = ImGui::GetIO();
    io.DisplaySize = ImVec2(float(g_pixel_w), float(g_pixel_h));
    io.DisplayFramebufferScale = ImVec2(1, 1);
    auto now = clock::now();
    io.DeltaTime = std::max(std::chrono::duration<float>(now - last).count(), 1e-4f);
    last = now;
    // the on-screen D-pad and A move through the panel: port 1's poll takes the touch controls with the keyboard
    input::Pad p;
    for (int port = 0; port < 4 && !p.connected; port++) p = port == 0 ? input::Poll(0) : input::Read(port);
    if (p.connected) io.BackendFlags |= ImGuiBackendFlags_HasGamepad;
    else io.BackendFlags &= ~ImGuiBackendFlags_HasGamepad;
    if (!p.connected) return;
    constexpr uint8_t kPressed = 0x40;
    auto key = [&](ImGuiKey k, bool down) { io.AddKeyEvent(k, down); };
    key(ImGuiKey_GamepadDpadUp, p.buttons & 0x01);
    key(ImGuiKey_GamepadDpadDown, p.buttons & 0x02);
    key(ImGuiKey_GamepadDpadLeft, p.buttons & 0x04);
    key(ImGuiKey_GamepadDpadRight, p.buttons & 0x08);
    key(ImGuiKey_GamepadStart, p.buttons & 0x10);
    key(ImGuiKey_GamepadBack, p.buttons & 0x20);
    key(ImGuiKey_GamepadFaceDown, p.analog[0] > kPressed);
    key(ImGuiKey_GamepadFaceRight, p.analog[1] > kPressed);
    key(ImGuiKey_GamepadFaceLeft, p.analog[2] > kPressed);
    key(ImGuiKey_GamepadFaceUp, p.analog[3] > kPressed);
    key(ImGuiKey_GamepadR1, p.analog[4] > kPressed);
    key(ImGuiKey_GamepadL1, p.analog[5] > kPressed);
    key(ImGuiKey_GamepadL2, p.analog[6] > kPressed);
    key(ImGuiKey_GamepadR2, p.analog[7] > kPressed);
    constexpr float kDead = 8000.0f;
    auto stick = [&](ImGuiKey k, float v) {
        float a = std::clamp((v - kDead) / (32767.0f - kDead), 0.0f, 1.0f);
        io.AddKeyAnalogEvent(k, a > 0.1f, a);
    };
    stick(ImGuiKey_GamepadLStickLeft, -float(p.lx));
    stick(ImGuiKey_GamepadLStickRight, float(p.lx));
    stick(ImGuiKey_GamepadLStickUp, float(p.ly));
    stick(ImGuiKey_GamepadLStickDown, -float(p.ly));
}

namespace {

// the window's display's refresh rate, read again each second (a mode change); 0 when unreadable
uint32_t RefreshRate() {
    using clock = std::chrono::steady_clock;
    static uint32_t rate = 0;
    static clock::time_point next{};
    if (auto now = clock::now(); now >= next) {
        next = now + std::chrono::seconds(1);
        SDL_DisplayID d = g_window ? SDL_GetDisplayForWindow(g_window) : 0;
        const SDL_DisplayMode* mode = SDL_GetCurrentDisplayMode(d ? d : SDL_GetPrimaryDisplay());
        rate = mode && mode->refresh_rate > 1 ? uint32_t(mode->refresh_rate + 0.5f) : 0;
    }
    return rate;
}

}  // namespace

void Pace() {
    using clock = std::chrono::steady_clock;
    static clock::time_point next = clock::now();
    // NBA Live 2005 targets 60 FPS natively (frame_rate 1 = 60 FPS default, frame_rate 0 = 30 FPS).
    // Clamping `next < now` guarantees clean pacing with no speed-up burst after shader/IO hitches.
    uint32_t cap = game::Opt().frame_rate == 1 ? 60u : 30u;
    constexpr uint32_t kRefreshMargin = 3;
    if (cap == kFpsCapRefresh) cap = RefreshRate() > kRefreshMargin ? RefreshRate() - kRefreshMargin : 60u;
    auto now = clock::now();
    if (!cap) {
        next = now;
        return;
    }
    auto period = std::chrono::nanoseconds(1000000000ull / cap);
    next += period;
    // Never let a late frame pull the next frame into a 0ms catch-up burst (prevents 2x speed-up after stutters)
    if (next < now) next = now;
    auto rem = next - now;
    if (rem > std::chrono::microseconds(800)) {
        std::this_thread::sleep_for(rem - std::chrono::microseconds(600));
    }
    while (clock::now() < next) std::this_thread::yield();
}

// the port has no splash picture and one instance only
bool OpenSplash() { return false; }
void SplashFirstFrame() {}
void CloseSplash() {}
bool StartHandover() { return false; }
bool HandingOver() { return false; }
void FinishHandover() {}
bool PrepareGameCode(const GameFiles&) { return true; }

}  // namespace app

namespace host {

SDL_Window* Window() { return app::g_window; }
bool Foreground() { return app::g_foreground; }
uint32_t SurfaceEpoch() { return app::g_surface_epoch; }
std::filesystem::path FilesDir() { return app::ExeDir(); }
std::filesystem::path GameDir() { return app::g_game_dir; }

void Toast(const char* text) {
    JNIEnv* env = static_cast<JNIEnv*>(SDL_GetAndroidJNIEnv());
    if (!env) return;
    jclass cls = env->FindClass("com/personal/nl2005/Nl2005Activity");
    if (!cls) return;
    jmethodID mid = env->GetStaticMethodID(cls, "showToast", "(Ljava/lang/String;)V");
    if (mid) {
        jstring s = env->NewStringUTF(text);
        env->CallStaticVoidMethod(cls, mid, s);
        env->DeleteLocalRef(s);
    }
    env->DeleteLocalRef(cls);
}

}  // namespace host

int main(int argc, char** argv) {
    // Write all logs to /storage/emulated/0/NL2005/nl2005_log.txt (buffered during boot, no per-line flush)
    logx::InitFile("/storage/emulated/0/NL2005/nl2005_log.txt", false);
    runtime_log::Init("/storage/emulated/0/NL2005/nl2005_runtime.log");
    runtime_log::BootStage("main: started");
    app::InstallCrashHandler();
    LOGR("NBA Live 2005 Android: main() started");

    // SDL sets the activity's orientation from the window it is asked for, over the manifest's sensorLandscape
    SDL_SetHint(SDL_HINT_ORIENTATIONS, "LandscapeLeft LandscapeRight");
    app::g_args.assign(argv + 1, argv + argc);

    std::string title = app::Narrow(app::kGame.title);
    SDL_SetAppMetadata(title.c_str(), nullptr, nullptr);
    if (!SDL_Init(SDL_INIT_VIDEO)) {
        LOGE("SDL video failed: %s", SDL_GetError());
        app::ShowError(L"Oyun penceresi acilamadi, nl2005_log.txt dosyasina bakin.");
        logx::Flush();
        return 1;
    }
    LOGR("SDL_Init(VIDEO) OK");
    app::g_event_base = SDL_RegisterEvents(app::kEventCount);
    SDL_AddEventWatch(app::Lifecycle, nullptr);
    app::UpdateSizes();

    std::error_code ec;
    if (!std::filesystem::exists(app::ExeDir() / app::kGame.settings, ec))
        app::WriteDefaultSettings(app::ExeDir() / app::kGame.settings);
    app::Load();
    // Keep fps_cap synchronized with frame_rate (also fixes older Boot1 settings.toml with fps_cap=30)
    app::Get().fps_cap = game::Opt().frame_rate == 1 ? 60u : 30u;
    if (app::kGame.init) app::kGame.init();
    app::LogSystem();

    app::GameFiles game;
    if (!app::FindGame(game)) {
        LOGE("FindGame failed, returning exit code 1");
        logx::Flush();
        return 1;
    }
    LOGR("FindGame OK: dir=%s xbe_bytes=%zu", game.dir.string().c_str(), game.xbe.size());
    if (!app::PrepareGameCode(game)) {
        LOGE("PrepareGameCode failed, returning exit code 1");
        logx::Flush();
        return 1;
    }
    std::filesystem::path hdd("/storage/emulated/0/NL2005/hdd");
    if (!app::TakeSaves(hdd)) hdd = app::ExeDir() / "hdd";

    app::g_window = SDL_CreateWindow(title.c_str(), 1280, 720, SDL_WINDOW_VULKAN | SDL_WINDOW_HIGH_PIXEL_DENSITY);
    if (!app::g_window) {
        LOGE("SDL window failed: %s", SDL_GetError());
        app::ShowError(L"Oyun penceresi acilamadi, nl2005_log.txt dosyasina bakin.");
        logx::Flush();
        return 1;
    }
    LOGR("SDL_CreateWindow OK");
    app::UpdateSizes();

    IMGUI_CHECKVERSION();
    ImGui::CreateContext();
    ImGuiIO& io = ImGui::GetIO();
    io.IniFilename = nullptr;
    io.BackendPlatformName = "sdl3 (android)";
    io.ConfigFlags |= ImGuiConfigFlags_NavEnableKeyboard | ImGuiConfigFlags_NavEnableGamepad;

    input::Init();
    touch::Init();
    if (app::kGame.window) app::kGame.window(app::g_window);
    LOGR("kernel::Boot starting (dir=%s, hdd=%s)", game.dir.string().c_str(), hdd.string().c_str());
    if (!kernel::Boot(std::move(game.xbe), IMAGE_XBE, game.dir.string(), hdd.string())) {
        LOGE("kernel::Boot returned false, returning exit code 1");
        app::ShowError(L"Oyun baslatilamadi, nl2005_log.txt dosyasina bakin.");
        logx::Flush();
        return 1;
    }
    LOGR("kernel::Boot OK, entering event loop");

    // Polled, then a short sleep: SDL_WaitEventTimeout on Android pumps its events again each time anything is
    // queued, its own bookkeeping included, and kept this thread at 85% of a big core while the game ran. A touch
    // waits 4 ms at most. Also runs a zero-spam one-shot 5-second hang watchdog if no Swap/Present occurs.
    constexpr auto kIdle = std::chrono::milliseconds(4);
    uint64_t last_swaps = kernel::SwapCount();
    auto last_swap_at = std::chrono::steady_clock::now();
    bool hang_logged = false;
    while (app::g_running) {
        SDL_Event e;
        bool any = false;
        while (app::g_running && SDL_PollEvent(&e)) {
            app::Handle(e);
            any = true;
        }
        uint64_t cur_swaps = kernel::SwapCount();
        auto now = std::chrono::steady_clock::now();
        if (cur_swaps != last_swaps) {
            last_swaps = cur_swaps;
            last_swap_at = now;
            hang_logged = false;
        } else if (!hang_logged && app::g_foreground &&
                   std::chrono::duration_cast<std::chrono::seconds>(now - last_swap_at).count() >= 5) {
            hang_logged = true;
            LOGR("[HANG-5S] no Swap/Present for 5s (total_swaps=%llu, stage=%s) — guest thread snapshot:",
                 static_cast<unsigned long long>(cur_swaps), runtime_log::LastBootStage());
            for (const auto& t : kernel::Threads()) {
                if (!t) continue;
                const char* api = t->last_api.load(std::memory_order_relaxed);
                uint32_t caller = t->last_caller.load(std::memory_order_relaxed);
                uint32_t wh = t->wait_handle.load(std::memory_order_relaxed);
                uint32_t wc = t->wait_caller.load(std::memory_order_relaxed);
                uint32_t esp = t->ctx ? t->ctx->esp : 0;
                LOGR("  tid=%X api=%s caller=%08X wait_h=%08X wait_pc=%08X esp=%08X",
                     t->id, api ? api : "none", caller, wh, wc, esp);
            }
            logx::Flush();
        }
        if (!any) std::this_thread::sleep_for(kIdle);
    }
    LOGR("Event loop ended, shutting down (code 0)");
    {
        std::lock_guard lock(app::g_open_lock);
        app::g_open_cv.notify_all();
    }
    logx::Flush();
    runtime_log::Shutdown();
    kernel::Shutdown(0);
    return 0;
}
