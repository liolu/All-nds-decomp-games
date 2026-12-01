/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

/* BIOS call stub: written in assembly. */
/* ASM: GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/init/secure_area.s has the same instructions (BIOS call stub). */
// clang-format off
asm void RLUnCompReadByCallbackWrite16bit(void) {
    swi 0x15
    bx lr
}
// clang-format on
