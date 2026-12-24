#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0207c298();
extern void func_0209effc();
// clang-format off
asm void func_0209ee70(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x50
    mov r4, r0
    mov r1, #0x0
    str r1, [r4, #0x0]
    mov r0, #0x1
    str r1, [r4, #0x4]
    str r0, [r4, #0x8]
    sub r0, r0, #0x2
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    add ip, r4, #0x14
    add r3, r4, #0x110
    mov r0, r1
L_0209eea8:
    str r0, [ip, #0x0]
    strh r0, [ip, #0x4]
    add r2, ip, #0x6
    swpb r1, r0, [r2]
    add r2, ip, #0x7
    swpb r1, r0, [r2]
    add r2, ip, #0x48
    swpb r1, r0, [r2]
    add r2, ip, #0x8
    add ip, ip, #0x54
    cmp ip, r3
    swpb r1, r0, [r2]
    blo L_0209eea8
    mvn r1, #0x0
L_0209eee0:
    add r2, r4, r0
    add r3, r2, #0x110
    add r0, r0, #0x1
    cmp r0, #0x3
    swpb r2, r1, [r3]
    blo L_0209eee0
    add r2, r4, #0x32
    add r0, r4, #0x100
    mov r3, #0x0
    add r2, r2, #0x100
    strh r3, [r0, #0x30]
    swpb r0, r3, [r2]
    add r2, r4, #0x15c
    mov r0, #0x7f
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    mov r0, #0x60
    str r0, [r4, #0x13c]
    str r3, [r4, #0x140]
    str r3, [r4, #0x144]
    str r3, [r4, #0x148]
    str r3, [r4, #0x14c]
    str r3, [r4, #0x154]
    str r3, [r4, #0x158]
    swpb r0, r3, [r2]
    add r0, sp, #0x0
    str r1, [r4, #0x160]
    bl func_0207c298
    ldrb r0, [sp, #0x0]
    cmp r0, #0x5
    addls pc, pc, r0, lsl #0x2
    b L_0209efdc
L_0209ef60:
    b L_0209efdc
    b L_0209efc8
    b L_0209ef78
    b L_0209ef8c
    b L_0209efa0
    b L_0209efb4
L_0209ef78:
    mov r1, #0x1
    mov r0, r4
    mov r2, r1
    bl func_0209effc
    b L_0209efec
L_0209ef8c:
    mov r0, r4
    mov r1, #0x3
    mov r2, #0x1
    bl func_0209effc
    b L_0209efec
L_0209efa0:
    mov r0, r4
    mov r1, #0x2
    mov r2, #0x1
    bl func_0209effc
    b L_0209efec
L_0209efb4:
    mov r0, r4
    mov r1, #0x4
    mov r2, #0x1
    bl func_0209effc
    b L_0209efec
L_0209efc8:
    mov r0, r4
    mov r1, #0x0
    mov r2, #0x1
    bl func_0209effc
    b L_0209efec
L_0209efdc:
    mov r1, #0x0
    mov r0, r4
    mov r2, r1
    bl func_0209effc
L_0209efec:
    mov r0, r4
    add sp, sp, #0x50
    ldmfd sp!, {r4, pc}
}
// clang-format on
