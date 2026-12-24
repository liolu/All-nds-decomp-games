#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02073448(void) {
    stmfd sp!, {r0, r1, r2, r3}
    ldr r3, [r0, #0xc]
    ldr r1, [sp, #0x4]
    mov ip, #0x1
    cmp r3, r1
    add r1, sp, #0x4
    bne L_02073478
    ldr r2, [r0, #0x10]
    ldr r1, [r1, #0x4]
    cmp r2, r1
    cmpne r3, #0x0
    moveq ip, #0x0
L_02073478:
    cmp ip, #0x0
    addeq sp, sp, #0x10
    bxeq lr
    ldr r3, [sp, #0x4]
    ldr r2, [sp, #0x8]
    add r1, r0, #0x14
    str r3, [r0, #0xc]
    str r2, [r0, #0x10]
    mov r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0x10
    bx lr
}
// clang-format on
