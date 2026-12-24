#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002438();
extern void func_02002734();
extern void func_02007340();
extern void func_02007eec();
extern void func_020593a0();
extern void func_02061948();
extern char data_020be104[];
// clang-format off
asm void func_0200294c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x28
    mov r7, r0
    mov r6, r1
    ldr r0, =data_020be104
    mov r1, #0x0
    bl func_02007340
    movs r5, r0
    addeq sp, sp, #0x28
    moveq r0, #0x2
    ldmeqfd sp!, {r4, r5, r6, r7, r8, pc}
    mov r0, r7
    bl func_02002438
    mov r4, r0
    ldr r0, [r4, #0x28]
    mov r1, r4
    ldrsh r8, [r0, #0x0]
    ldrsh r3, [r0, #0x2]
    ldr r2, [r1, #0x0]
    add r0, sp, #0x1c
    ldr r2, [r2, #0x1c]
    strh r8, [sp, #0x18]
    strh r3, [sp, #0x1a]
    blx r2
    ldrh r2, [sp, #0x18]
    sub r8, sp, #0x4
    add r3, sp, #0x1c
    strh r2, [r8, #0x0]
    ldrh r2, [sp, #0x1a]
    add r0, sp, #0x14
    mov r1, r4
    strh r2, [r8, #0x2]
    ldr r2, [r8, #0x0]
    ldr r3, [r3, #0x0]
    bl func_02061948
    ldrh r2, [sp, #0x16]
    ldrh r3, [sp, #0x14]
    mov r1, r4
    strh r2, [sp, #0x2]
    ldr r2, [r1, #0x0]
    add r0, sp, #0xc
    ldr r2, [r2, #0x14]
    strh r3, [sp, #0x0]
    blx r2
    add ip, sp, #0xc
    ldrsh r0, [sp, #0x2]
    ldrsh r3, [ip, #0x6]
    ldrsh r2, [ip, #0x4]
    ldrsh r1, [sp, #0x0]
    add r8, r3, r0
    ldrsh r3, [ip, #0x0]
    add r4, r2, r1
    ldrsb r1, [ip, #0x3]
    ldrsb r2, [ip, #0x2]
    add r0, sp, #0x20
    bl func_020593a0
    strh r4, [sp, #0x24]
    strh r8, [sp, #0x26]
    ldrh r4, [sp, #0x20]
    ldrh r3, [sp, #0x22]
    ldrh r0, [sp, #0x24]
    ldrh r2, [sp, #0x26]
    add r1, r5, #0x43
    strh r0, [sp, #0x8]
    strh r4, [r5, #0x34]
    mov r0, r0
    strh r3, [r5, #0x36]
    strh r2, [sp, #0xa]
    strh r0, [r5, #0x38]
    ldrh r0, [sp, #0xa]
    strh r4, [sp, #0x4]
    strh r3, [sp, #0x6]
    strh r0, [r5, #0x3a]
    swpb r0, r6, [r1]
    ldr r1, [r7, #0x18]
    ldr r0, [r1, #0x4]
    orr r0, r0, #0x80
    str r0, [r1, #0x4]
    ldr r4, [r7, #0x18]
    mov r0, r4
    bl func_02002734
    mov r1, r5
    mov r2, r4
    mov r3, r4
    bl func_02007eec
    ldr r1, [r5, #0x4]
    mov r0, #0x0
    orr r1, r1, #0x10
    str r1, [r5, #0x4]
    add sp, sp, #0x28
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
