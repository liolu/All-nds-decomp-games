#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0204c4e0(void) {
    add ip, r0, #0xd3
    swpb r1, r1, [ip]
    add ip, r0, #0xd4
    swpb r1, r2, [ip]
    add r1, r0, #0xd5
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
