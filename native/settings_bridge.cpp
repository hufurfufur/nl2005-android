// Native JNI bridge for NBA Live 2005 Android SettingsDialog and TouchControls.
#include <jni.h>

#include <algorithm>
#include <cstdint>
#include <vector>

#include <SDL3/SDL.h>
#include <SDL3/SDL_system.h>

#include "app/app.h"
#include "common/options.h"
#include "host.h"

namespace {

// Must match SettingsDialog.java key indices exactly (clean NBA Live 2005 settings only)
enum Key : int {
    kResolution, kAntiAlias, kAniso, kVsync, kFrameSkip, kAspect, kFpsCounter, kHdr, kHdrAvailable,
    kControlsOpacity, kOutWidth, kOutHeight, kFrameRate, kSharpness, kKeyCount
};

int AntiAliasIndex(const game::Options& o) {
    if (o.msaa >= 4) return 3;
    if (o.msaa >= 2) return 2;
    return o.smaa ? 1 : 0;
}

}  // namespace

void host::ControlsSync(bool pad) {
    JNIEnv* env = static_cast<JNIEnv*>(SDL_GetAndroidJNIEnv());
    if (!env) return;
    jobject activity = static_cast<jobject>(SDL_GetAndroidActivity());
    if (!activity) return;
    jclass cls = env->GetObjectClass(activity);
    if (!cls) return;
    jmethodID mid = env->GetMethodID(cls, "controlsSync", "(Z)V");
    if (mid) env->CallVoidMethod(activity, mid, jboolean(pad));
    env->DeleteLocalRef(cls);
}

void host::ControlsMenuMode(bool menu) {
    JNIEnv* env = static_cast<JNIEnv*>(SDL_GetAndroidJNIEnv());
    if (!env) return;
    jobject activity = static_cast<jobject>(SDL_GetAndroidActivity());
    if (!activity) return;
    jclass cls = env->GetObjectClass(activity);
    if (!cls) return;
    jmethodID mid = env->GetMethodID(cls, "controlsMenuMode", "(Z)V");
    if (mid) env->CallVoidMethod(activity, mid, jboolean(menu));
    env->DeleteLocalRef(cls);
}

extern "C" JNIEXPORT jintArray JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeSettings(JNIEnv* env, jclass) {
    const app::Settings& s = app::Get();
    const game::Options& o = game::Opt();
    const app::Mode out = app::Output();
    jint v[kKeyCount];
    v[kResolution] = jint(s.render_percent);
    v[kAntiAlias] = AntiAliasIndex(o);
    v[kAniso] = jint(s.aniso);
    v[kVsync] = s.vsync ? 1 : 0;
    v[kFrameSkip] = o.frame_skip ? 1 : 0;
    v[kAspect] = jint(o.aspect);
    v[kFpsCounter] = o.fps_counter ? 1 : 0;
    v[kHdr] = o.hdr_output ? 1 : 0;
    v[kHdrAvailable] = game::g_hdr_display.load() ? 1 : 0;
    v[kControlsOpacity] = jint(o.controls_opacity);
    v[kOutWidth] = jint(out.width);
    v[kOutHeight] = jint(out.height);
    v[kFrameRate] = jint(o.frame_rate);
    v[kSharpness] = jint(std::clamp<uint32_t>(o.sharpness, 0, 100));
    jintArray arr = env->NewIntArray(kKeyCount);
    if (arr) env->SetIntArrayRegion(arr, 0, kKeyCount, v);
    return arr;
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeSettingsSet(JNIEnv*, jclass, jint key,
                                                                                            jint value, jboolean commit) {
    app::Settings& s = app::Get();
    game::Options& o = game::Opt();
    switch (key) {
        case kResolution: s.render_percent = uint32_t(std::clamp<jint>(value, 20, 200)); break;
        case kAntiAlias: {
            const int i = std::clamp<jint>(value, 0, 3);
            o.smaa = i == 1;
            o.msaa = i == 2 ? 2 : i == 3 ? 4 : 0;
            break;
        }
        case kAniso: s.aniso = uint32_t(std::clamp<jint>(value, 0, 16)); break;
        case kVsync: s.vsync = value != 0; break;
        case kFrameSkip: o.frame_skip = value != 0; break;
        case kAspect: o.aspect = uint32_t(std::clamp<jint>(value, 0, 3)); break;
        case kFpsCounter: o.fps_counter = value != 0; break;
        case kHdr: o.hdr_output = value != 0 && game::g_hdr_display.load(); break;
        case kControlsOpacity: o.controls_opacity = uint32_t(std::clamp<jint>(value, 20, 100)); break;
        case kFrameRate:
            o.frame_rate = uint32_t(std::clamp<jint>(value, 0, 1));
            s.fps_cap = o.frame_rate == 1 ? 60u : 30u;
            break;
        case kSharpness: o.sharpness = uint32_t(std::clamp<jint>(value, 0, 100)); break;
        default: return;
    }
    if (commit) app::Save();
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeSettingsDefaults(JNIEnv*, jclass) {
    app::Settings& s = app::Get();
    game::Options& o = game::Opt();
    s.render_percent = 67;
    s.fps_cap = 60;
    s.aniso = 0;
    s.vsync = true;
    o.smaa = false;
    o.msaa = 0;
    o.frame_skip = false;
    o.aspect = 1;
    o.fps_counter = true;
    o.hdr_output = false;
    o.controls_opacity = 80;
    o.sharpness = 35;
    o.frame_rate = 1;
    touch::ResetUnits();
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_TouchControls_nativeTouchPad(JNIEnv*, jclass, jint buttons,
                                                                                        jint analog, jfloat lx, jfloat ly,
                                                                                        jfloat rx, jfloat ry) {
    touch::Set(uint32_t(buttons), uint32_t(analog), lx, ly, rx, ry);
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_TouchControls_nativeTouchSwipe(JNIEnv*, jclass, jfloat dx,
                                                                                          jfloat dy) {
    touch::Swipe(dx, dy);
}

extern "C" JNIEXPORT jfloatArray JNICALL Java_com_personal_nl2005_TouchControls_nativeControls(JNIEnv* env, jclass) {
    const int n = touch::Units();
    std::vector<jfloat> v(size_t(n) * 3);
    for (int i = 0; i < n; i++) {
        float x = 0, y = 0, scale = 1;
        touch::GetUnit(i, x, y, scale);
        v[size_t(i) * 3] = x;
        v[size_t(i) * 3 + 1] = y;
        v[size_t(i) * 3 + 2] = scale;
    }
    jfloatArray arr = env->NewFloatArray(jsize(v.size()));
    if (arr) env->SetFloatArrayRegion(arr, 0, jsize(v.size()), v.data());
    return arr;
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_TouchControls_nativeControlSet(JNIEnv*, jclass, jint unit,
                                                                                          jfloat x, jfloat y,
                                                                                          jfloat scale, jboolean commit) {
    touch::SetUnit(unit, x, y, scale, commit);
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_TouchControls_nativeControlsReset(JNIEnv*, jclass) {
    touch::ResetUnits();
}
