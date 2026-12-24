#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020542d0(void) {
    mov r3, #0x0
    str r3, [r0, #0x0]
    str r3, [r0, #0x8]
    ldr r1, =0x926d551e
    strh r3, [r0, #0xc]
    str r1, [r0, #0x10]
    add r2, r0, #0x14
    swpb r1, r3, [r2]
    add r2, r0, #0x15
    swpb r1, r3, [r2]
    bx lr
}
// clang-format on
