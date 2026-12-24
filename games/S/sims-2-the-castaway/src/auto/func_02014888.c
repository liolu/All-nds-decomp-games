#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200b09c();
extern void func_0200dfc8();
extern void func_02015e28();
extern void func_02098e1c();
extern void func_020a2934();
extern void func_020a37f8();
extern void func_020a694c();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a7c90();
extern void func_020a914c();
extern void func_020a918c();
extern char data_020b8068[];
// clang-format off
asm void func_02014888(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x40
    mov r1, #0x2
    mov r5, r0
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r1, #0x3
    mov r0, r5
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r3, #0x0
    swpb r0, r3, [r1]
    mov r1, #0xf
    ldr r0, [r5, #0xec]
    mov r2, #0x13
    add r6, r0, #0x168
    str r5, [r6, #0x814]
    str r3, [sp, #0x0]
    str r3, [sp, #0x4]
    ldr r0, [r6, #0x804]
    bl func_02015e28
    ldr r0, [r6, #0x888]
    bl func_020a7c44
    mov r4, r0
    ldr r0, [r6, #0x888]
    bl func_020a7c60
    mov r2, r0
    mov r1, r4
    add r0, sp, #0x38
    bl func_02098e1c
    ldr r0, [sp, #0x3c]
    ldr r1, [sp, #0x38]
    ldr r4, [r6, #0x804]
    str r0, [sp, #0x34]
    ldr r0, [r4, #0x13c]
    str r1, [sp, #0x30]
    bl func_020a7c30
    ldr r0, [r4, #0x13c]
    ldr r1, [sp, #0x34]
    bl func_020a7c4c
    ldr r1, [r4, #0x588]
    add r0, r4, #0xad0
    bl func_0200b09c
    ldr r4, [r6, #0x804]
    mov r1, #0x1
    ldr r0, [r4, #0x144]
    bl func_020a7c90
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r7, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    mov r1, r7
    add r0, sp, #0x18
    bl func_02098e1c
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r7, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x10
    mov r1, r7
    bl func_02098e1c
    ldr r0, [sp, #0x1c]
    ldr r1, [sp, #0x10]
    and r0, r0, #0x1000
    and r1, r1, #0x1000
    mov r0, r0, asr #0xc
    add r2, r0, r0, lsl #0x1
    mov r1, r1, asr #0xc
    add r0, sp, #0x8
    mov r1, r1, lsl #0x14
    mov r2, r2, lsl #0x12
    bl func_02098e1c
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r7, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    mov r1, r7
    add r0, sp, #0x20
    bl func_02098e1c
    ldr r1, [sp, #0x8]
    ldr r0, [sp, #0x20]
    sub r0, r1, r0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    cmp r0, #0x80000
    bge L_02014a48
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r7, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x28
    mov r1, r7
    bl func_02098e1c
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #0x2c]
    sub r0, r1, r0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    cmp r0, #0x60000
    ldrlt r0, [sp, #0x8]
    rsblt r0, r0, #0x100000
    strlt r0, [sp, #0x8]
L_02014a48:
    ldr r0, [sp, #0x8]
    cmp r0, #0x80000
    ldr r0, [r4, #0x144]
    bge L_02014a70
    mov r1, #0x0
    bl func_020a914c
    ldr r0, [sp, #0x8]
    sub r0, r0, #0x40000
    str r0, [sp, #0x8]
    b L_02014a78
L_02014a70:
    mov r1, #0x1
    bl func_020a914c
L_02014a78:
    ldr r0, [sp, #0xc]
    cmp r0, #0x60000
    ldr r0, [r4, #0x144]
    bge L_02014aa0
    mov r1, #0x0
    bl func_020a918c
    ldr r0, [sp, #0xc]
    sub r0, r0, #0x40000
    str r0, [sp, #0xc]
    b L_02014aa8
L_02014aa0:
    mov r1, #0x1
    bl func_020a918c
L_02014aa8:
    ldr r0, [r4, #0x144]
    ldr r1, [sp, #0x8]
    bl func_020a7c30
    ldr r0, [r4, #0x144]
    ldr r1, [sp, #0xc]
    bl func_020a7c4c
    ldr r0, [r6, #0x888]
    mov r1, #0x12
    bl func_020a694c
    ldr r1, [r5, #0x13c]
    mov r0, #0x1000
    bic r1, r1, #0xfc0000
    bic r1, r1, #0x3f000
    bic r1, r1, #0xfc0
    orr r1, r1, #0xc0
    bic r1, r1, #0x3f
    str r1, [r5, #0x13c]
    str r0, [r5, #0xf8]
    bl func_020a2934
    mov r2, #0x0
    ldr r1, =0x876da727
    mov r3, r2
    str r2, [sp, #0x0]
    bl func_020a37f8
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x68]
    ldr r0, [r0, #0x6c]
    str r1, [r5, #0x134]
    str r0, [r5, #0x138]
    add sp, sp, #0x40
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
