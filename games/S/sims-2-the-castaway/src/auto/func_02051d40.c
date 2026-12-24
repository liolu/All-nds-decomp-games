#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02098b80();
extern void func_02098e1c();
extern char data_020b9e28[];
extern char data_020ba0ac[];
// clang-format off
asm void func_02051d40(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x4
    ldr r2, =data_020b9e28
    mov r4, r0
    mov r1, #0x0
    str r2, [r4, #0x0]
    str r1, [r4, #0x4]
    str r1, [r4, #0x8]
    strh r1, [r4, #0xc]
    mov r0, #0x3c
    strh r0, [r4, #0xe]
    mov r0, #0x5
    str r0, [r4, #0x10]
    add r0, r4, #0x24
    str r0, [r4, #0x14]
    mov ip, #0x2
    str ip, [r4, #0x18]
    add r0, r4, #0x2c
    str r0, [r4, #0x1c]
    str ip, [r4, #0x20]
    ldrsh r3, [r4, #0xe]
    ldr r0, =data_020ba0ac
    add r2, r4, #0x38
    strh r3, [r4, #0xc]
    str ip, [r4, #0x10]
    str r0, [r4, #0x0]
    strh ip, [r4, #0x34]
    strh r1, [r4, #0x36]
    swpb r0, r1, [r2]
    add r2, r4, #0x39
    swpb r0, r1, [r2]
    mov r0, #0x1000
    str r1, [r4, #0x3c]
    str r1, [r4, #0x40]
    str r0, [r4, #0x44]
    mov r2, r1
    add r0, r4, #0x4c
    str r1, [r4, #0x48]
    bl func_02098e1c
    mov r1, #0x0
    mov r0, #0x1000
    str r0, [r4, #0x54]
    mov r2, r1
    mov r3, r1
    add r0, r4, #0x58
    str r1, [sp, #0x0]
    bl func_02098b80
    mov r1, #0x0
    mov r2, r1
    mov r3, r1
    add r0, r4, #0x68
    str r1, [sp, #0x0]
    bl func_02098b80
    mov r1, #0x0
    str r1, [sp, #0x0]
    add r0, r4, #0x78
    mov r2, r1
    mov r3, r1
    bl func_02098b80
    mov r0, #0x0
    str r0, [r4, #0x88]
    str r0, [r4, #0x8c]
    mov r0, r4
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
