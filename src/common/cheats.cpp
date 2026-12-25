// The settings panel's CHEATS tab: FIFA 07 has no cheat codes configured here, so the
// list is empty and the panel leaves the tab out (SettingsDialog.java).
#include <jni.h>

#include "core/input.h"

namespace game {

// GameInfo::pad: no code is ever being played
void Cheats(input::Pad&) {}

}  // namespace game

extern "C" JNIEXPORT jobjectArray JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeCheats(JNIEnv* env, jclass) {
    return env->NewObjectArray(0, env->FindClass("java/lang/String"), nullptr);
}

extern "C" JNIEXPORT jboolean JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeCheatsAvailable(JNIEnv*, jclass) {
    return JNI_FALSE;
}

extern "C" JNIEXPORT void JNICALL Java_com_personal_nl2005_Nl2005Activity_nativeCheat(JNIEnv*, jclass, jint) {}
