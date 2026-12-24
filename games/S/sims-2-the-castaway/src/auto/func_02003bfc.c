#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02003bfc(void) {
    add ip, r1, #0x100
    ldrsh r1, [ip, #0xe0]
    add r2, r0, #0x2
    add r3, r0, #0x3
    strh r1, [r0, #0x0]
    ldrsb r1, [ip, #0xe2]
    swpb r1, r1, [r2]
    ldrsb r1, [ip, #0xe3]
    swpb r1, r1, [r3]
    ldrsh r1, [ip, #0xe4]
    strh r1, [r0, #0x4]
    ldrsh r1, [ip, #0xe6]
    strh r1, [r0, #0x6]
    bx lr
}
// clang-format on
