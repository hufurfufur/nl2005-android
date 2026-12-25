// NBA Live 2005 (Original Xbox, Title ID 0x45410050, USA NTSC-U, XDK 5849) hooks for default.xbe.
// Note: D3DDevice_Reset, D3DDevice_SetPalette, D3DDevice_BeginPush/EndPush, all DSOUND buffer/stream
// methods, and XNET/XONLINE offline entry points are already HLE-hooked via config/game.toml + sdk/runtime/xdk/.
#include <chrono>
#include <cstring>
#include <thread>

#include "core/log.h"
#include "cpu/x86_ops.h"
#include "xdk/hle.h"

using namespace kernel;

// 1. D3DDevice_SetBackBufferScale(float x, float y) at 0x006BF760 (XDK 5849, stdcall ret 8):
//    Called by NBA Live 2005 at 0x00208092 and 0x00208720. The stock XDK body writes directly into
//    the NV2A hardware pushbuffer via SetViewportOffsetAndScale; store the scale on CDevice (0x006D64B8)
//    and return cleanly, matching luhaouyu/NBAStreetV3-Port's EA XDK 5849 fix.
X86_FUNC(sub_006BF760) {
    uint32_t dev = X86_MEM32(0x006D64B8u);
    if (dev) {
        X86_MEM32(dev + 0x96Cu) = X86_MEM32(ctx.esp + 4u);
        X86_MEM32(dev + 0x970u) = X86_MEM32(ctx.esp + 8u);
    }
    LOG_FIRST(4, "nl2005: D3DDevice_SetBackBufferScale(dev=%08X) handled host-safely", dev);
    ctx.eax = 0u;
    ctx.esp += 12u;  // ret 8
}
