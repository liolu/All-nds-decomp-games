/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_01ffd96c(void) {
    add ip, r1, r2
L_01ffd970:
    cmp r1, ip
    stmltia r1!, {r0}
    blt L_01ffd970
    bx lr
}
// clang-format on
