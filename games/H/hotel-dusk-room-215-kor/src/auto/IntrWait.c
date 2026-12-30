/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

/* BIOS call stub: written in assembly. */
// clang-format off
asm void IntrWait(void) {
    swi 0x4
    bx lr
}
// clang-format on
