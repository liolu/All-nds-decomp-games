#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002438();
extern void func_02007c98();
extern void func_02007ea4();
extern void func_0205b014();
extern void func_0205d1d4();
extern void func_0205f644();
extern char data_020be104[];
extern char data_020c3c48[];
extern char data_020c3f44[];
extern char data_020c4328[];
extern char data_020c46f0[];
// clang-format off
asm void func_020062b4(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x18
    mov r6, r0
    bl func_02002438
    ldr r1, [r6, #0x2c]
    mov r5, r0
    cmp r1, #0x0
    addeq sp, sp, #0x18
    ldmeqfd sp!, {r4, r5, r6, pc}
    ldr r1, [r6, #0x20]
    ldr r0, =data_020c3c48
    ldr r3, =data_020c4328
    mov r2, r5
    bl func_0205b014
    ldr r0, [r6, #0x2c]
    ldr r1, =0xe3549bc4
    ldr r2, =0x3c1b8a2e
    bl func_0205d1d4
    mov r4, r0
    ldr r0, =data_020c3f44
    mov r1, r4
    bl func_0205f644
    mvn r1, #0x0
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    ldr r0, =data_020be104
    mov r1, #0xe
    mov r2, #0x2
    strne r4, [r5, #0x24]
    bl func_02007c98
    movs r4, r0
    addeq sp, sp, #0x18
    ldmeqfd sp!, {r4, r5, r6, pc}
    mov r1, r5
    ldr r2, [r1, #0x0]
    add r0, sp, #0xc
    ldr r2, [r2, #0x1c]
    ldr r6, [r6, #0x20]
    blx r2
    mov r1, r5
    ldr r2, [r1, #0x0]
    ldr r3, [sp, #0xc]
    ldr r2, [r2, #0x14]
    add r0, sp, #0x10
    str r3, [sp, #0x0]
    blx r2
    ldrh r0, [sp, #0x16]
    ldrh r3, [sp, #0x10]
    ldrh r2, [sp, #0x12]
    ldrh r1, [sp, #0x14]
    strh r0, [sp, #0xa]
    strh r3, [sp, #0x4]
    strh r3, [r4, #0x22]
    strh r1, [sp, #0x8]
    mov r0, r1
    strh r2, [r4, #0x24]
    strh r0, [r4, #0x26]
    ldrh r1, [sp, #0xa]
    ldr r0, [sp, #0x0]
    strh r2, [sp, #0x6]
    strh r1, [r4, #0x28]
    str r0, [r4, #0x2c]
    ldr r1, =0x469724a2
    ldr r0, =0xa3cedc45
    str r1, [r4, #0x30]
    str r0, [r4, #0x34]
    add r1, r4, #0x38
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r1, r4
    mov r0, #0x0
    str r6, [r4, #0x40]
    str r0, [r4, #0x44]
    add r0, r5, #0x4
    bl func_02007ea4
    ldr r1, [r4, #0x18]
    ldr r0, =data_020c46f0
    bl func_02007ea4
    add sp, sp, #0x18
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
