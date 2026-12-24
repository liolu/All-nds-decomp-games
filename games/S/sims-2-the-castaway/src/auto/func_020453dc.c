#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020453dc(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    ldr r2, [r0, #0x0]
    mov r5, r0
    ldr r2, [r2, #0x30]
    mov r4, r1
    blx r2
    cmp r0, #0x0
    moveq r4, #0x1
    add r7, r5, #0xfc
    mov r6, #0x0
L_02045404:
    mov r0, r7
    ldr r2, [r0, #0x0]
    mov r1, r4
    ldr r2, [r2, #0xc]
    blx r2
    add r6, r6, #0x1
    mov r4, r0
    cmp r6, #0x2
    add r7, r7, #0x84
    blo L_02045404
    add r0, r5, #0x100
    ldrh r1, [r0, #0x30]
    tst r1, #0x8
    beq L_02045460
    ldr r0, [r5, #0xc]
    mov r2, #0x1
    add r1, r0, #0x44
    swpb r0, r2, [r1]
    ldr r0, [r5, #0xc]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    b L_02045474
L_02045460:
    ldrh r0, [r0, #0xb4]
    tst r0, #0x8
    ldrne r0, [r5, #0xc]
    movne r1, #0x0
    strne r1, [r0, #0x3c]
L_02045474:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
