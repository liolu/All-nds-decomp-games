#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02059384(void) {
    mvn r3, #0x0
    strh r3, [r0, #0x0]
    add r2, r0, #0x2
    swpb r1, r3, [r2]
    add r2, r0, #0x3
    swpb r1, r3, [r2]
    bx lr
}
// clang-format on
