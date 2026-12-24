#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02028ec8(void) {
    add r3, r0, #0x228
    add r3, r3, #0x400
    swpb r1, r1, [r3]
    str r2, [r0, #0x62c]
    bx lr
}
// clang-format on
