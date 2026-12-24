#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02050be8(void) {
    add ip, r0, #0x6f
    swpb r1, r1, [ip]
    add ip, r0, #0x70
    swpb r1, r2, [ip]
    add r1, r0, #0x71
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
