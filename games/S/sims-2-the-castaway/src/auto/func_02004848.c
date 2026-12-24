#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02004848(void) {
    str r1, [r0, #0x20]
    str r2, [r0, #0x34]
    add r1, r0, #0x30
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
