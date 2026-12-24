#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02068ff0(void) {
    ldrsh r2, [r1, #0xc]
    add r3, r0, #0x2
    add ip, r0, #0x3
    strh r2, [r0, #0x0]
    ldrsb r2, [r1, #0xe]
    swpb r2, r2, [r3]
    ldrsb r2, [r1, #0xf]
    swpb r2, r2, [ip]
    ldrsh r2, [r1, #0x10]
    strh r2, [r0, #0x4]
    ldrsh r1, [r1, #0x12]
    strh r1, [r0, #0x6]
    bx lr
}
// clang-format on
