#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205ae80();
extern void func_0206bc80();
extern void func_020a4c80();
extern void func_020a4ccc();
extern void func_020a4db4();
// clang-format off
asm void func_0205a66c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0xc
    mov r10, r0
    ldr r0, [r10, #0x8]
    mov r9, r1
    cmp r0, #0x0
    mov r7, #0x0
    ble L_0205a6e8
    mov r6, #0x4
    mov r8, r7
    add r5, sp, #0x8
    mov r4, r6
L_0205a69c:
    ldr r1, [r10, #0x4]
    mov r0, r9
    add r1, r1, r8
    mov r2, r6
    add r1, r1, #0xc
    bl func_020a4db4
    mov r0, r9
    mov r1, r5
    mov r2, r4
    bl func_020a4db4
    ldr r0, [r10, #0x4]
    ldr r1, [sp, #0x8]
    add r0, r0, r8
    str r1, [r0, #0x14]
    ldr r0, [r10, #0x8]
    add r7, r7, #0x1
    cmp r7, r0
    add r8, r8, #0x18
    blt L_0205a69c
L_0205a6e8:
    mov r0, r9
    mov r1, #0x2
    bl func_020a4ccc
    mov r0, r9
    mov r1, #0x6
    bl func_020a4c80
    ldrh r3, [r0, #0x0]
    add r2, r10, #0xa00
    add r1, r10, #0x218
    strh r3, [r2, #0x14]
    ldrh r4, [r0, #0x2]
    add r3, r1, #0x800
    add r1, sp, #0x4
    strh r4, [r2, #0x16]
    ldrb r2, [r0, #0x4]
    mov r0, r9
    mvn r4, #0x0
    swpb r2, r2, [r3]
    mov r2, #0x4
    str r4, [sp, #0x4]
    bl func_020a4db4
    mov r0, #0x0
    str r0, [r10, #0x9e8]
    ldr r2, [sp, #0x4]
    sub r0, r0, #0x1
    cmp r2, r0
    ble L_0205a770
    ldr r0, [r10, #0x10]
    cmp r2, r0
    bge L_0205a770
    ldr r1, [r10, #0xc]
    mov r0, #0x18
    mla r0, r2, r0, r1
    str r0, [r10, #0x9e8]
L_0205a770:
    bl func_0206bc80
    ldr r1, [r0, #0x228]
    mov r0, r10
    bl func_0205ae80
    add sp, sp, #0xc
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
