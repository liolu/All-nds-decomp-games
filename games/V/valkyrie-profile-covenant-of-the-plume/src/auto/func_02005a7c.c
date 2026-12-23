#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02005a7c(void) {
    mov ip, #0x0
    add r1, r1, r0
    bic r0, r0, #0x1f
L_02005a88:
    mcr p15, 0x0, ip, c7, c10, 0x4
    mcr p15, 0x0, r0, c7, c14, 0x1
    add r0, r0, #0x20
    cmp r0, r1
    blt L_02005a88
    bx lr
}
// clang-format on
