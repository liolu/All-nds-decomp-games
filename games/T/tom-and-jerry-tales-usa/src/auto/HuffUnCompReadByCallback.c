/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"
/* ASM: GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/init/secure_area.s has the same instructions (BIOS call stub). */
// clang-format off
asm void HuffUnCompReadByCallback(void) {
    swi 0x13
    bx lr
}
// clang-format on
