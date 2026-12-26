# NBA Live 2005 — Native Android ARM64 + Vulkan Port

A native **ARM64 Android + Vulkan** static recompilation port of **NBA Live 2005 (Original Xbox, USA — Title ID `0x45410050`, XDK 5849)**.

Runs directly on Android hardware without emulation overhead — tested at **55–60 FPS** with full planar court reflections enabled even on mid-range hardware (**MediaTek Helio G88 + Mali-G52 MC2**).

> **Legal Notice:** This repository contains **no copyrighted game files, `.xbe` binaries, `.iso` images, or EA Sports assets**. You must provide your own legally dumped Original Xbox copy of **NBA Live 2005 (USA)**.

---

## Features

- **Native ARM64 Static Recompilation:** All 53,553 game functions statically recompiled to native ARM64 C++ with full Xbox kernel import coverage (`0 missing`) and ARM64-safe alignment handling.
- **Native Vulkan Renderer (Mali & Adreno friendly):**
  - Full planar hardwood court reflections enabled by default
  - Async `vkQueuePresentKHR` worker to eliminate Android SurfaceFlinger present stalls
  - Direct-mapped O(1) descriptor, PSO, shader, and 512-slot vertex buffer caches
  - Persistent on-disk Vulkan pipeline & shader cache
  - Native 16:9 widescreen (plus 4:3, Stretch, Fill) & lightweight FSR/CAS sharpening
- **Direct XISO Support:** Reads your `.iso` directly from storage — **no extraction required**.
- **Basketball-First Touch Controls (plus Full Gamepad Support):**
  - Minimalist matte 2-finger layout with full Xbox analog button pressure (`0–255`) for proper jump-shot timing
  - **Swipe up on `B (SHOOT)`** for instant **Alley-Oop (`WHITE`)** with a clean swipe-grace window (no accidental pump fakes)
  - Subtle translucent **Freestyle** Right Stick ring for crossovers, spins, and step-backs
  - Top-right **PLAYS** button opens a compact pop-out **D-Pad** for on-the-fly offense/defense tactics (manual toggle or auto-closes 3s after last tap)
  - Automatic hiding when a Bluetooth/USB controller is connected
- **Bilingual Launcher (`EN` / `TR`):** Clean 2005 Xbox Sports launcher defaulting to English, with a one-tap `EN | TR` switcher.

---

## Quick Setup

1. Download the latest **`NBALive05-Android-v1.0.apk`** from [**Releases**](https://github.com/hufurfufur/nl2005-android/releases) and install it on your Android ARM64 device.
2. Place your own legally dumped **NBA Live 2005 (USA)** Original Xbox XISO image into:
   ```text
   /storage/emulated/0/NL2005/
   ```
   *(Or open the app and tap **Select ISO** directly from the launcher.)*
3. Grant storage access when prompted, pick your preferred resolution (`720p` recommended) and frame rate (`60 FPS`), and tap **PLAY**.

*(Target `default.xbe` SHA-1: `1e890b256fdfad37b2e5b62aee65aa88acbc0ffa`)*

---

## Touch & Xbox Controls

| Touch Control | Xbox Button | Offense | Defense |
|---|---|---|---|
| **Left Stick** | Left Thumbstick | Move | Move |
| **`A` (PASS)** | `A` | Pass | Switch Player |
| **`B` (SHOOT)** | `B` | Jump Shot *(hold & release at peak)* / Pump Fake *(tap)* | Take Charge |
| **`B` ↑ Swipe** | `WHITE` | **Alley-Oop Pass** | — |
| **`X` (DUNK)** | `X` | Dunk / Layup | Steal |
| **`Y` (BLOCK)** | `Y` | Pro-Hop / Jump Stop | Block / Rebound |
| **`FREESTYLE` Ring** | Right Thumbstick | Freestyle Dribble Moves | Active Hands / Steal |
| **`TURBO` (`RT`)** | Right Trigger | Sprint / Turbo | Sprint / Turbo |
| **`POST` (`LT`)** | Left Trigger | Post Up / Back Down | Defensive Stance |
| **`PLAYS` → D-Pad** | D-Pad (`▲▼◄►`) | On-the-fly Offensive Plays | Man-to-Man / Zone / Press |
| **`START` / `TIMEOUT`** | `START` / `BACK` | Pause Menu / Call Timeout | Pause Menu / Intentional Foul |

---

## Building from Source

This repo includes a ready-to-run GitHub Actions workflow ([`.github/workflows/build.yml`](.github/workflows/build.yml)) with `ccache` enabled that builds a signed Release ARM64 APK using Android NDK r30 and Gradle.

---

## Credits & Acknowledgments

Massive thanks and full respect to the creators and open-source projects whose work made this port possible:

- **[TGP482](https://github.com/TGP482)** for **[XboxXBE-Recomp](https://github.com/TGP482/XboxXBE-Recomp)** — the Original Xbox x86 static recompiler and portable runtime SDK this port is built on.
- **[luhaouyu](https://github.com/luhaouyu)** for **[NBAStreetV3-Port](https://github.com/luhaouyu/NBAStreetV3-Port)** — invaluable EA Sports XDK 5849 compatibility work (`D3DFMT_P8` palettes, `SetBackBufferScale`, EA audio/DSound handling, and Mali Vulkan insights) that directly helped bring NBA Live 2005 to life on Android.
- **[datfooldive](https://github.com/datfooldive)** for the Android ARM64 host and Vulkan renderer foundation ([Black-Android](https://github.com/datfooldive/Black-Android), [DW5-Android](https://github.com/datfooldive/DW5-Android), and [The-Warriors-Android](https://github.com/datfooldive/The-Warriors-Android)).
- Open-source libraries powering the build: **[SDL3](https://github.com/libsdl-org/SDL)**, **[glslang](https://github.com/KhronosGroup/glslang)**, **[VulkanMemoryAllocator (VMA)](https://github.com/GPUOpen-LibrariesAndSDKs/VulkanMemoryAllocator)**, **[Dear ImGui](https://github.com/ocornut/imgui)**, and **[toml++](https://github.com/marzer/tomlplusplus)**.
