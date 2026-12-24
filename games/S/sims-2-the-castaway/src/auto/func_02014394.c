#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200dfc8();
extern void func_0200dfd8();
extern void func_0200e010();
extern void func_02098e1c();
extern void func_020a5ec8();
extern void func_020a7c44();
extern void func_020a7c60();
extern char data_020b8068[];
extern char data_020b8128[];
// clang-format off
asm void func_02014394(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x10
    mov r4, r0
    ldr r1, [r4, #0xec]
    mov r7, #0x0
    ldr r0, [r1, #0x968]
    add r5, r1, #0x168
    cmp r0, #0x2
    ldreq r0, [r5, #0x814]
    cmpeq r0, #0x0
    bne L_020143fc
    ldr r0, [r5, #0x888]
    bl func_020a7c44
    mov r6, r0
    ldr r0, [r5, #0x888]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x8
    mov r1, r6
    bl func_02098e1c
    add r1, sp, #0x8
    mov r0, r4
    mov r2, #0x1000000
    bl func_0200dfd8
    cmp r0, #0x0
    movne r7, #0x1
L_020143fc:
    cmp r7, #0x1
    bne L_02014420
    ldr r0, =data_020b8068
    add sp, sp, #0x10
    ldr r1, [r0, #0x40]
    ldr r0, [r0, #0x44]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_02014420:
    mov r0, r4
    add r1, r4, #0xf0
    mov r2, #0xa000
    bl func_0200dfd8
    cmp r0, #0x1
    bne L_020144a4
    mov r0, r4
    mov r1, #0x2
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r1, #0x3
    mov r0, r4
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r1, #0x1
    add r0, sp, #0x0
    mov r2, #0x20000
    bl func_020a5ec8
    ldr r2, [sp, #0x0]
    ldr r1, [sp, #0x4]
    ldr r0, =data_020b8068
    str r2, [r4, #0xf0]
    str r1, [r4, #0xf4]
    ldr r1, [r0, #0x30]
    ldr r0, [r0, #0x34]
    add sp, sp, #0x10
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_020144a4:
    ldr r0, [r4, #0x144]
    cmp r0, #0x0
    bne L_020144cc
    ldr r0, =data_020b8068
    add sp, sp, #0x10
    ldr r1, [r0, #0x38]
    ldr r0, [r0, #0x3c]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_020144cc:
    ldr r2, =data_020b8128
    sub r5, r0, #0x1
    mov r0, r4
    add r1, r4, #0xf0
    mov r3, #0x1
    str r5, [r4, #0x144]
    bl func_0200e010
    add sp, sp, #0x10
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
