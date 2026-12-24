#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020a3de0(void) {
    mov r3, #0x0
    swpb r1, r3, [r0]
    add r2, r0, #0xc
    ldr r1, =0x1770
    stmib r0, {r1, r3}
    swpb r1, r3, [r2]
    add r2, r0, #0xd
    swpb r1, r3, [r2]
    str r3, [r0, #0x10]
    str r3, [r0, #0x14]
    str r3, [r0, #0x18]
    str r3, [r0, #0x1c]
    bx lr
}
// clang-format on
