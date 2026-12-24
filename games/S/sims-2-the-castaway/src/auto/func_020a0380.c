#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02098e10();
// clang-format off
asm void func_020a0380(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x8
    mov r8, r0
    mov r3, r8
    add r4, r8, #0x3c
    mov r2, #0x0
L_020a0398:
    strh r2, [r3, #0x0]
    add r1, r3, #0x2
    swpb r0, r2, [r1]
    add r1, r3, #0x3
    add r3, r3, #0x4
    cmp r3, r4
    swpb r0, r2, [r1]
    blo L_020a0398
    add r5, r8, #0x5c
    mov r6, #0x0
L_020a03c0:
    mov r0, r4
    mov r1, r6
    bl func_02098e10
    add r4, r4, #0x10
    cmp r4, r5
    blo L_020a03c0
    mov r1, #0x0
    mov r7, r1
L_020a03e0:
    mov r0, r1, lsl #0x2
    add r1, r1, #0x1
    strh r7, [r8, r0]
    cmp r1, #0xf
    blt L_020a03e0
    add r6, sp, #0x0
    mov r5, #0x0
    mov r4, #0x3
L_020a0400:
    mov r0, r6
    mov r1, r5
    bl func_02098e10
    add r0, r8, r7, lsl #0x2
    add ip, r8, r7, lsl #0x4
    add r7, r7, #0x1
    ldr r3, [sp, #0x0]
    ldr r2, [sp, #0x4]
    add r1, r0, #0x2
    str r3, [ip, #0x3c]
    str r2, [ip, #0x40]
    cmp r7, #0x2
    swpb r0, r4, [r1]
    blt L_020a0400
    mov r0, r8
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
