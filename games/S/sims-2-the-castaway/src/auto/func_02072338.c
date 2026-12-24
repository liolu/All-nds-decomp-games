#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020081dc();
extern void func_0206478c();
extern void func_020666e8();
extern void func_02066798();
extern void func_02069164();
extern void func_020a1f24();
extern char data_020c4328[];
extern char data_020d6224[];
// clang-format off
asm void func_02072338(void) {
    stmfd sp!, {r3, r4, r5, r6, lr}
    sub sp, sp, #0x34
    ldr r5, =data_020c4328
    mov r6, r0
    ldr r0, [r5, #0xc]
    ldr r4, =data_020d6224
    cmp r0, #0x0
    addeq sp, sp, #0x34
    ldmeqfd sp!, {r3, r4, r5, r6, pc}
    bl func_02069164
    cmp r0, #0x0
    addeq sp, sp, #0x34
    ldmeqfd sp!, {r3, r4, r5, r6, pc}
    ldr r0, [r6, #0x14]
    sub r0, r0, #0x1
    str r0, [r6, #0x14]
    cmp r0, #0x0
    ble L_020723b8
    add r2, r5, #0x38
    mov r1, #0x0
    swpb r1, r1, [r2]
    mov r0, r5
    mov r1, #0xa
    bl func_02066798
    mov r0, r5
    mov r1, #0xa
    bl func_02066798
    add r1, r5, #0x38
    mov r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0x34
    ldmfd sp!, {r3, r4, r5, r6, pc}
L_020723b8:
    mov r0, r4
    bl func_020a1f24
    ldr r1, =0xaaaaaaab
    mov r3, #0x3
    umull r1, r2, r0, r1
    mov r2, r2, lsr #0x1
    umull r1, r2, r3, r2
    sub r2, r0, r1
    add r2, r2, #0x2
    add r0, sp, #0x8
    mov r1, r5
    str r2, [r6, #0x14]
    bl func_020081dc
    ldr r0, [sp, #0x30]
    cmp r0, #0x1
    moveq r6, #0x1
    movne r6, #0x0
    add r0, sp, #0x8
    bl func_0206478c
    cmp r6, #0x0
    mov r0, r4
    beq L_02072434
    bl func_020a1f24
    ldr r1, =0xaaaaaaab
    mov r3, #0x3
    umull r1, r2, r0, r1
    mov r2, r2, lsr #0x1
    umull r1, r2, r3, r2
    sub r2, r0, r1
    add r1, r2, #0x3f
    b L_02072440
L_02072434:
    bl func_020a1f24
    and r0, r0, #0x3
    add r1, r0, #0x3b
L_02072440:
    mov r2, #0x0
    str r2, [sp, #0x0]
    mov r0, r5
    mov r3, #0xa
    str r2, [sp, #0x4]
    bl func_020666e8
    add sp, sp, #0x34
    ldmfd sp!, {r3, r4, r5, r6, pc}
}
// clang-format on
