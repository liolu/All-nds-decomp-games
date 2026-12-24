#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0204c4a0(void) {
    add ip, r0, #0xc8
    swpb r1, r1, [ip]
    add ip, r0, #0xc9
    swpb r1, r2, [ip]
    add r2, r0, #0xcc
    swpb r1, r3, [r2]
    ldrsh r1, [sp, #0x0]
    add r2, r0, #0xca
    ldrsh r3, [sp, #0x4]
    swpb r1, r1, [r2]
    add r2, r0, #0xcb
    swpb r1, r3, [r2]
    ldrsh r2, [sp, #0x8]
    add r1, r0, #0xcd
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
