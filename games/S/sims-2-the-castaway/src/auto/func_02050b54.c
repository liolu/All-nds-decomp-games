#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02050b54(void) {
    add ip, r0, #0x64
    swpb r1, r1, [ip]
    add ip, r0, #0x65
    swpb r1, r2, [ip]
    add r2, r0, #0x66
    swpb r1, r3, [r2]
    ldrsh r1, [sp, #0x0]
    add r2, r0, #0x67
    add r3, r0, #0x68
    swpb r1, r1, [r2]
    mvn r2, #0x0
    swpb r1, r2, [r3]
    add r1, r0, #0x69
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
