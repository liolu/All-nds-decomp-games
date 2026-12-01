/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"
/* ASM: GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/init/secure_area.s has the same instructions (BIOS call stub). */
// clang-format off
asm void Mod(void) {
    swi 0x9
    add r0, r1, #0x0
    bx lr
}
// clang-format on
