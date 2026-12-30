/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

/* BIOS call stub: written in assembly. */
// clang-format off
asm void Div(void) {
    swi 0x9
    bx lr
}
// clang-format on
