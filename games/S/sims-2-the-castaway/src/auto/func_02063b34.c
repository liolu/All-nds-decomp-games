#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02007c98();
extern void func_02007e48();
extern void func_02063a94();
extern void func_02099bf8();
extern char data_020be104[];
extern char data_020c3c48[];
// clang-format off
asm void func_02063b34(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x18
    mov r8, r0
    bl func_02063a94
    movs r6, r0
    beq L_02063c54
    ldr r0, =data_020be104
    mov r1, #0xe
    mov r2, #0x2
    bl func_02007c98
    movs r5, r0
    bne L_02063b80
    ldr r0, =data_020c3c48
    mov r2, #0x0
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    add sp, sp, #0x18
    ldrh r0, [r8, #0x4]
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
L_02063b80:
    ldr r1, =0x67f8d0e1
    mov r0, r8
    bl func_02099bf8
    ldr r2, =data_020c3c48
    mov r4, r0
    ldr r1, [r2, #0xc]
    add r0, sp, #0xc
    ldr r3, [r1, #0x0]
    ldr r7, [r2, #0x0]
    ldr r3, [r3, #0x1c]
    blx r3
    ldr r0, =data_020c3c48
    ldr r3, [sp, #0xc]
    ldr r1, [r0, #0xc]
    add r0, sp, #0x10
    ldr r2, [r1, #0x0]
    str r3, [sp, #0x0]
    ldr r2, [r2, #0x14]
    blx r2
    ldrh ip, [sp, #0x10]
    ldrh r3, [sp, #0x12]
    ldrh r0, [sp, #0x14]
    ldrh r1, [sp, #0x16]
    strh r3, [sp, #0x6]
    strh r0, [sp, #0x8]
    strh r1, [sp, #0xa]
    strh ip, [r5, #0x22]
    strh r3, [r5, #0x24]
    mov r0, r0
    strh r0, [r5, #0x26]
    ldrh r3, [sp, #0xa]
    ldr r2, [sp, #0x0]
    ldr r1, =0x490ed6f1
    strh r3, [r5, #0x28]
    str r2, [r5, #0x2c]
    str r6, [r5, #0x30]
    str r1, [r5, #0x34]
    mov r0, #0x1
    add r1, r5, #0x38
    swpb r0, r0, [r1]
    mov r1, r5
    str r7, [r5, #0x40]
    ldr r0, =data_020c3c48
    str r4, [r5, #0x44]
    ldr r0, [r0, #0xc]
    strh ip, [sp, #0x4]
    add r0, r0, #0x4
    bl func_02007e48
    ldr r0, =data_020c3c48
    ldr r1, [r5, #0x18]
    ldr r0, [r0, #0x10]
    add r0, r0, #0x3c8
    bl func_02007e48
L_02063c54:
    ldrh r0, [r8, #0x4]
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
