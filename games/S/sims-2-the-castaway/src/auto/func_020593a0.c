#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020593a0(void) {
    strh r3, [r0, #0x0]
    add r3, r0, #0x2
    swpb r2, r2, [r3]
    add r2, r0, #0x3
    swpb r1, r1, [r2]
    bx lr
}
// clang-format on
