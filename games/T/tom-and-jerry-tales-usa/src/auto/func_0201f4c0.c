#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02022b38();
extern void func_0203d0b0();
extern void func_0203d718();
extern void func_0203d8b0();
extern void func_020421f4();
extern char data_0206e670[];
extern char data_02087588[];
extern char data_020b8b9c[];
// clang-format on

// clang-format off
asm void func_0201f4c0(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r4, r0
    cmp r1, #0x4
    addls pc, pc, r1, lsl #0x2
    b L_0201f6bc
L_0201f500:
    b L_0201f6bc
    b L_0201f514
    b L_0201f520
    b L_0201f538
    b L_0201f6b4
L_0201f514:
    mov r1, #0x1
    bl func_02022b38
    b L_0201f6bc
L_0201f520:
    mov r1, #0x0
    bl func_02022b38
    ldr r0, [r4, #0x24]
    add sp, sp, #0xc
    orr r0, r0, #0x1000000
    ldmfd sp!, {r4, r5, pc}
L_0201f538:
    mov r1, #0x1
    bl func_02022b38
    ldr r0, =data_02087588
    ldrb r2, [r4, #0x28]
    ldrb r1, [r0, #0x3]
    cmp r2, r1
    beq L_0201f6bc
    ldr r1, [r0, #0x10]
    cmp r1, #0x12
    bne L_0201f6bc
    add r1, r0, #0x3
    swpb r0, r2, [r1]
    mov r1, #0x0
    str r1, [sp, #0x0]
    ldr r0, =data_020b8b9c
    str r1, [sp, #0x4]
    str r0, [sp, #0x8]
    mov r0, #0x5
    mov r1, #0xa5
    mov r2, #0xfa
    mov r3, #0x19
    bl func_0203d0b0
    ldrb r0, [r4, #0x28]
    cmp r0, #0x1
    bne L_0201f628
    ldr r1, =data_0206e670
    mov r0, #0x53
    ldr r5, [r1, #0x0]
    bl func_020421f4
    mov r1, #0x0
    str r1, [sp, #0x0]
    mov r1, #0x3
    ldr r4, =data_020b8b9c
    str r1, [sp, #0x4]
    mov r3, r5
    mov r1, #0x10
    mov r2, #0xaa
    str r4, [sp, #0x8]
    bl func_0203d718
    ldr r1, =data_0206e670
    mov r0, #0x51
    ldr r5, [r1, #0x0]
    bl func_020421f4
    mov r1, r5
    bl func_0203d8b0
    rsb r0, r0, #0xf0
    mov r0, r0, lsl #0x10
    mov r4, r0, lsr #0x10
    mov r0, #0x51
    bl func_020421f4
    mov r1, r4
    mov r3, r5
    mov r2, #0x0
    str r2, [sp, #0x0]
    str r2, [sp, #0x4]
    ldr r4, =data_020b8b9c
    mov r2, #0xaa
    str r4, [sp, #0x8]
    bl func_0203d718
    b L_0201f6bc
L_0201f628:
    ldr r1, =data_0206e670
    mov r0, #0x51
    ldr r5, [r1, #0x0]
    bl func_020421f4
    mov r1, r5
    bl func_0203d8b0
    rsb r0, r0, #0xf0
    mov r1, r0, lsl #0x10
    mov r0, #0x51
    mov r4, r1, lsr #0x10
    bl func_020421f4
    mov r1, #0x0
    str r1, [sp, #0x0]
    mov r1, #0x3
    str r1, [sp, #0x4]
    ldr r2, =data_020b8b9c
    mov r1, r4
    str r2, [sp, #0x8]
    mov r3, r5
    mov r2, #0xaa
    bl func_0203d718
    ldr r1, =data_0206e670
    mov r0, #0x53
    ldr r4, [r1, #0x0]
    bl func_020421f4
    mov r3, r4
    mov r1, #0x0
    str r1, [sp, #0x0]
    str r1, [sp, #0x4]
    ldr r2, =data_020b8b9c
    mov r1, #0x10
    str r2, [sp, #0x8]
    mov r2, #0xaa
    bl func_0203d718
    b L_0201f6bc
L_0201f6b4:
    mov r1, #0x0
    bl func_02022b38
L_0201f6bc:
    mov r0, #0x0
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, pc}
}
