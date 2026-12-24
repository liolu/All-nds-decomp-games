#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0204c4fc(void) {
    add r3, r0, #0xd6
    swpb r1, r1, [r3]
    add r1, r0, #0xd7
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
