#!/usr/bin/env bash
# FIFA 07 Android: scans XDK symbols (if needed), recompiles default.xbe on Linux/CI, then builds the APK.
set -e
GAME_TITLE="FIFA 07"
GAME_XBE=default.xbe
GAME_LIB="FIFA07.dll"
cd "$(dirname "$0")"

echo
echo "  $GAME_TITLE"
echo "  ======================"
echo

fail() {
    echo
    echo "  BUILD FAILED. $1"
    echo
    exit 1
}

if [ ! -f "assets/$GAME_XBE" ]; then
    echo "  Put the game in the assets folder first:"
    echo "    $PWD/assets"
    echo "  It needs $GAME_XBE, or the disc image (.iso) beside it."
    fail ""
fi

export ANDROID_HOME="${ANDROID_HOME:-${HOME}/Android/Sdk}"
export ANDROID_SDK_ROOT="${ANDROID_SDK_ROOT:-${ANDROID_HOME}}"
[ -f local.properties ] || echo "sdk.dir=${ANDROID_HOME}" > local.properties

# ---------------------------------------------------------------- recompiled code
echo "[1/2] Recompiled code"
if [ -f generated/game/x86_func_mapping.cpp ]; then
    echo "      generated/game is there"
else
    echo "      building host tools (xbe_symbols, xbe_recomp) and recompiling $GAME_XBE ..."
    cmake -S tools/host -B out/host -G Ninja -DCMAKE_BUILD_TYPE=Release >/dev/null || fail "Read the last message above."
    cmake --build out/host || fail "Read the last message above."
    if ! grep -q '^\[symbols\]' config/game.toml; then
        echo "      generating config/game.toml with xbe_symbols ..."
        ./out/host/xbe_symbols "assets/$GAME_XBE" sdk/xdk --library "$GAME_LIB" --out config/game.toml --name game || fail "Read the last message above."
    fi
    ./out/host/xbe_recomp config/game.toml --xdk sdk/xdk || fail "Read the last message above."
fi

# ---------------------------------------------------------------- apk
echo "[2/2] APK"
./gradlew assembleRelease || fail "Read the last message above."

echo
echo "  $GAME_TITLE built."
echo "  app/build/outputs/apk/release/app-release.apk"
echo
