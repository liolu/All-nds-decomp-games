#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02006150(void) {
    mrc p15, 0x0, r0, c9, c1, 0x0
    ldr r1, =0xfffff000
    and r0, r0, r1
    bx lr
}
// clang-format on
