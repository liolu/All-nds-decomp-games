#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02050c04(void) {
    add ip, r0, #0x74
    swpb r1, r1, [ip]
    add ip, r0, #0x75
    swpb r1, r2, [ip]
    add r1, r0, #0x76
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
