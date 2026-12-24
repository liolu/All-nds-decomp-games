#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002414();
extern void func_02002438();
extern void func_0200273c();
extern void func_02002760();
extern void func_02004848();
extern void func_02007340();
extern void func_02007c98();
extern void func_02007ea4();
extern void func_0205ce44();
extern void func_0205e390();
extern void func_02095a50();
extern char data_020be104[];
// clang-format off
asm void func_0200ab00(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x8
    mov r1, #0x0
    mov r10, r0
    str r1, [sp, #0x4]
    bl func_02002760
    cmp r0, #0x0
    beq L_0200ab30
    mov r0, r10
    bl func_02002414
    str r0, [sp, #0x0]
    b L_0200ab3c
L_0200ab30:
    ldr r0, [r10, #0x18]
    bl func_02002414
    str r0, [sp, #0x0]
L_0200ab3c:
    ldr r0, [r10, #0x3c]
    cmp r0, #0x0
    beq L_0200ac98
    ldrb r1, [r10, #0x20]
    cmp r1, #0x0
    bne L_0200ac88
    bl func_0205e390
    ldr r0, [r10, #0x3c]
    ldr r1, [r10, #0x34]
    ldr r4, [r0, #0x28]
    mov r0, r4
    bl func_0205ce44
    mov r6, r0
    ldr r0, [r4, #0x10]
    bl func_02095a50
    mov r7, r0
    ldr r0, =data_020be104
    mov r1, #0xb
    mov r2, #0x2
    bl func_02007c98
    movs r8, r0
    addeq sp, sp, #0x8
    moveq r0, #0x2
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r10, #0x34]
    str r0, [r8, #0x20]
    ldrsh r9, [r6, #0x4]
    ldrsh r0, [r6, #0x6]
    add r0, r9, r0
    cmp r9, r0
    bge L_0200ac04
    ldr r4, =0x2d81e2b8
    ldr r5, =0x32a3395
    mov r11, #0x1
L_0200abc4:
    ldr r0, [r7, r9, lsl #0x3]
    cmp r0, r5
    cmpne r0, r4
    bne L_0200abec
    add r0, r7, r9, lsl #0x3
    ldr r1, [r10, #0x34]
    ldr r2, [r0, #0x4]
    mov r0, r8
    mov r3, r11
    bl func_02004848
L_0200abec:
    ldrsh r1, [r6, #0x4]
    ldrsh r0, [r6, #0x6]
    add r9, r9, #0x1
    add r0, r1, r0
    cmp r9, r0
    blt L_0200abc4
L_0200ac04:
    ldr r0, [r10, #0x3c]
    mov r1, r8
    add r0, r0, #0x4
    bl func_02007ea4
    ldr r0, [sp, #0x0]
    cmp r0, #0x0
    beq L_0200ac2c
    ldr r1, [r8, #0x18]
    add r0, r0, #0x3c8
    bl func_02007ea4
L_0200ac2c:
    mov r0, r10
    bl func_0200273c
    cmp r0, #0x0
    beq L_0200ac78
    ldr r0, =data_020be104
    mov r1, #0x4
    bl func_02007340
    movs r4, r0
    beq L_0200ac78
    ldrb r3, [r10, #0x49]
    ldr r1, [r10, #0x40]
    mov r0, r10
    str r1, [r4, #0x20]
    add r2, r4, #0x25
    swpb r1, r3, [r2]
    bl func_02002438
    mov r1, r4
    add r0, r0, #0x4
    bl func_02007ea4
L_0200ac78:
    add r1, r10, #0x20
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0200ac98
L_0200ac88:
    ldr r0, [r0, #0x10]
    cmp r0, #0x0
    moveq r0, #0x1
    streq r0, [sp, #0x4]
L_0200ac98:
    ldr r0, [sp, #0x4]
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
