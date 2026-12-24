#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208fa4c();
extern void func_0208fb38();
extern void func_020917e0();
extern void func_02091fbc();
// clang-format off
asm void func_0204cd5c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x8
    mov r7, r0
    ldrsb r6, [r7, #0xc8]
    cmp r6, #0x0
    addlt sp, sp, #0x8
    ldmltfd sp!, {r3, r4, r5, r6, r7, pc}
    ldrh r0, [r7, #0xd8]
    mov r4, r6
    ldrsb r5, [r7, #0xd3]
    tst r0, #0x20
    movne r3, #0x1
    moveq r3, #0x0
    ands r1, r0, #0x200
    beq L_0204ce2c
    cmp r3, #0x0
    ldrsb r4, [r7, #0xca]
    beq L_0204cdbc
    ldrsb r2, [r7, #0xd0]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd6]
    cmp r2, #0x0
    movge r5, r2
L_0204cdbc:
    tst r0, #0x10
    beq L_0204cde0
    ldrsb r2, [r7, #0xcd]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd5]
    cmp r2, #0x0
    movge r5, r2
    b L_0204ceb8
L_0204cde0:
    ldrh r2, [r7, #0x34]
    tst r2, #0x1
    beq L_0204ceb8
    cmp r3, #0x0
    beq L_0204ce10
    ldrsb r2, [r7, #0xd1]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd7]
    cmp r2, #0x0
    movge r5, r2
    b L_0204ceb8
L_0204ce10:
    ldrsb r2, [r7, #0xcb]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd4]
    cmp r2, #0x0
    movge r5, r2
    b L_0204ceb8
L_0204ce2c:
    cmp r3, #0x0
    beq L_0204ce4c
    ldrsb r2, [r7, #0xce]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd6]
    cmp r2, #0x0
    movge r5, r2
L_0204ce4c:
    tst r0, #0x10
    beq L_0204ce70
    ldrsb r2, [r7, #0xcc]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd5]
    cmp r2, #0x0
    movge r5, r2
    b L_0204ceb8
L_0204ce70:
    ldrh r2, [r7, #0x34]
    tst r2, #0x1
    beq L_0204ceb8
    cmp r3, #0x0
    beq L_0204cea0
    ldrsb r2, [r7, #0xcf]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd7]
    cmp r2, #0x0
    movge r5, r2
    b L_0204ceb8
L_0204cea0:
    ldrsb r2, [r7, #0xc9]
    cmp r2, #0x0
    movge r4, r2
    ldrsb r2, [r7, #0xd4]
    cmp r2, #0x0
    movge r5, r2
L_0204ceb8:
    cmp r1, #0x0
    beq L_0204cf08
    ldrsb r1, [r7, #0xd2]
    cmp r1, r4
    beq L_0204cf04
    tst r0, #0x1
    movne r0, #0x1
    moveq r0, #0x0
    bl func_020917e0
    mov r1, r6, lsl #0x4
    str r1, [sp, #0x0]
    mov r1, #0x10
    str r1, [sp, #0x4]
    ldr r1, [r7, #0x3c]
    mov r3, r4, lsl #0x4
    mov r2, #0x0
    bl func_02091fbc
    add r1, r7, #0xd2
    swpb r0, r4, [r1]
L_0204cf04:
    ldrsb r4, [r7, #0xc8]
L_0204cf08:
    mov r6, #0x0
L_0204cf0c:
    add r0, r7, r6, lsl #0x2
    ldr r0, [r0, #0x40]
    cmp r0, #0x0
    beq L_0204cf34
    add r1, r5, r6
    bl func_0208fa4c
    add r0, r7, r6, lsl #0x2
    ldr r0, [r0, #0x40]
    mov r1, r4
    bl func_0208fb38
L_0204cf34:
    add r6, r6, #0x1
    cmp r6, #0x6
    blt L_0204cf0c
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
