#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020516a4();
extern void func_02098e1c();
// clang-format off
asm void func_0201567c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    mov r8, r0
    mov r1, #0x0
    str r1, [r8, #0x0]
    add r0, r8, #0x8c
    str r1, [r8, #0x10]
    bl func_020516a4
    mov r1, #0x0
    add r0, sp, #0x10
    mov r2, r1
    bl func_02098e1c
    ldr r2, [sp, #0x10]
    ldr r3, [sp, #0x14]
    mov r1, #0x0
    str r2, [r8, #0x128]
    add r0, sp, #0x8
    mov r2, r1
    str r3, [r8, #0x12c]
    bl func_02098e1c
    ldr r2, [sp, #0x8]
    ldr r0, [sp, #0xc]
    add r1, r8, #0x138
    str r2, [r8, #0x130]
    mov r7, #0x0
    str r0, [r8, #0x134]
    swpb r0, r7, [r1]
    add r6, sp, #0x0
    mov r5, #0x80000
    mov r4, #0x60000
L_020156f4:
    mov r0, r6
    mov r1, r5
    mov r2, r4
    bl func_02098e1c
    add r2, r8, r7, lsl #0x3
    add r7, r7, #0x1
    ldr r1, [sp, #0x0]
    ldr r0, [sp, #0x4]
    cmp r7, #0x8
    str r1, [r2, #0xe8]
    str r0, [r2, #0xec]
    blo L_020156f4
    mov r0, r8
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
