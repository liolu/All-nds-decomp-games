#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02005654();
extern void func_02007340();
extern void func_02007e48();
extern void func_02056e70();
extern void func_02057afc();
extern void func_02057e78();
extern void func_02057f30();
extern void func_02058728();
extern void func_0205894c();
extern void func_020664b8();
extern void func_0206e3c4();
extern void func_02071860();
extern void func_020a2934();
extern void func_020a2c88();
extern char data_020be104[];
extern char data_020c3b24[];
extern char data_020c4328[];
extern char data_020d61c0[];
// clang-format off
asm void func_0206dd54(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    ldr r6, =data_020c3b24
    ldr r2, =data_020d61c0
    ldrsb r1, [r6, #0xfc]
    ldr r2, [r2, #0x10]
    mov r10, r0
    mov r0, r6
    ldr r4, [r2, #0x148]
    bl func_02058728
    add r1, r10, #0x204
    mov r8, r0
    bl func_02056e70
    add r1, r10, #0x200
    ldr r3, [r0, #0x8]
    ldr r2, [r10, #0x20c]
    ldrsh r7, [r1, #0x8]
    ldrsh r5, [r1, #0xa]
    ldrsh r1, [r3, #0x8]
    ldr r3, [r0, #0x10]
    cmp r2, #0x1
    mla r0, r5, r1, r7
    add r9, r3, r0, lsl #0x2
    mov r5, #0x0
    bne L_0206ddc0
    cmp r4, #0x0
    bne L_0206dec8
L_0206ddc0:
    mov r0, r8
    add r1, r10, #0x204
    ldr r11, =data_020c4328
    bl func_02057f30
    cmp r0, #0x0
    beq L_0206de80
    ldr r0, [r9, #0x0]
    ldr r1, [r8, #0x24]
    and r0, r0, #0x3000
    mov r2, r0, lsr #0xc
    mov r0, r6
    sub r6, r2, #0x1
    bl func_0205894c
    add r0, r6, r0
    ldrsb r7, [r0, #0x1]
    mvn r0, #0x0
    cmp r7, r0
    beq L_0206dea8
    ldr r0, =data_020be104
    mov r1, #0x1
    bl func_02007340
    movs r4, r0
    beq L_0206dea8
    mov r1, r4
    add r0, r11, #0x3c8
    bl func_02007e48
    str r7, [sp, #0x0]
    add r0, r10, #0x200
    ldrh r7, [r0, #0x4]
    ldrh r2, [r0, #0x6]
    sub r1, sp, #0x8
    mov r3, r6
    strh r7, [r1, #0x0]
    strh r2, [r1, #0x2]
    ldrh r6, [r0, #0x8]
    ldrh r2, [r0, #0xa]
    mov r0, r4
    strh r6, [r1, #0x4]
    strh r2, [r1, #0x6]
    ldmia r1, {r1, r2}
    bl func_02005654
    cmp r0, #0x0
    movne r5, #0x1
    bne L_0206dea8
    add r1, r4, #0x44
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0206dea8
L_0206de80:
    mov r0, r11
    add r1, r10, #0x204
    bl func_020664b8
    cmp r0, #0x0
    beq L_0206dea8
    mov r0, r8
    add r1, r10, #0x204
    bl func_02057e78
    cmp r0, #0x0
    movne r5, #0x1
L_0206dea8:
    cmp r5, #0x0
    beq L_0206ded0
    bl func_020a2934
    ldr r1, =0x2c8ca60c
    mov r2, #0x7f
    mov r3, #0x0
    bl func_020a2c88
    b L_0206ded0
L_0206dec8:
    mov r0, r10
    bl func_0206e3c4
L_0206ded0:
    add r0, sp, #0x4
    mov r1, r8
    add r2, r10, #0x204
    bl func_02057afc
    ldr r0, [r10, #0x218]
    add r1, sp, #0x4
    mov r2, r9
    bl func_02071860
    mov r0, #0x0
    str r0, [r10, #0x20c]
    add sp, sp, #0x10
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
