#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a694c();
extern void func_020a696c();
extern void func_020a7c90();
// clang-format off
asm void func_02010784(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r4, r1
    mov r0, r4
    ldr r6, [sp, #0x18]
    mov r8, r2
    mov r7, r3
    bl func_020a696c
    mov r5, r0
    cmp r5, r8
    ldmgefd sp!, {r4, r5, r6, r7, r8, pc}
    ldrb r0, [r6, #0x0]
    cmp r0, #0x0
    bne L_020107e4
    swpb r2, r7, [r6]
    mov r0, r4
    add r1, r5, #0x1
    bl func_020a694c
    sub r0, r8, #0x1
    cmp r5, r0
    ldmnefd sp!, {r4, r5, r6, r7, r8, pc}
    mov r0, r4
    mov r1, #0x0
    bl func_020a7c90
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_020107e4:
    sub r0, r0, #0x1
    swpb r0, r0, [r6]
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
