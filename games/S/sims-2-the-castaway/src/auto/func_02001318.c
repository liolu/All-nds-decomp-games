#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02001318(void) {
    str r1, [r0, #0x2c]
    ldr r1, [sp, #0x4]
    str r2, [r0, #0x34]
    ldr r2, [sp, #0x0]
    str r1, [r0, #0x30]
    ldrb r1, [sp, #0x8]
    str r2, [r0, #0x3c]
    add r2, r0, #0x40
    swpb r1, r1, [r2]
    ldrb r1, [sp, #0xc]
    add r2, r0, #0x42
    swpb r1, r1, [r2]
    str r3, [r0, #0x44]
    bx lr
}
// clang-format on
