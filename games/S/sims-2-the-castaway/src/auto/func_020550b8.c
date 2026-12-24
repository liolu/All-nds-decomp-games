#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020550b8(void) {
    mov ip, #0x0
    str ip, [r0, #0x0]
    str ip, [r0, #0x4]
    add r2, r0, #0x8
    swpb r1, ip, [r2]
    mov r3, #0x1
    add r2, r0, #0x9
    swpb r1, r3, [r2]
    add r2, r0, #0xa
    swpb r1, ip, [r2]
    sub r1, r3, #0x2
    str ip, [r0, #0xc]
    str r1, [r0, #0x10]
    add r2, r0, #0x14
    swpb r1, r1, [r2]
    bx lr
}
// clang-format on
