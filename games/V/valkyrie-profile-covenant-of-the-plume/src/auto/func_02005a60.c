#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02005a60(void) {
    add r1, r1, r0
    bic r0, r0, #0x1f
L_02005a68:
    mcr p15, 0x0, r0, c7, c10, 0x1
    add r0, r0, #0x20
    cmp r0, r1
    blt L_02005a68
    bx lr
}
// clang-format on
