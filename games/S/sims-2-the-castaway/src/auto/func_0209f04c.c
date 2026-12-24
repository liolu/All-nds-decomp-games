#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054a54();
extern void func_0205f2c8();
extern void func_0205f7e4();
extern void func_02060250();
extern void func_0207a6e8();
extern void func_020997e0();
extern void func_0209effc();
extern void func_0209f3a8();
extern void func_0209f644();
extern void func_0209f6e8();
extern void func_020a1890();
extern void func_020a1ec0();
extern void func_020a4bac();
extern void func_020a4ed0();
extern void func_020a5134();
extern void func_020a5228();
extern void func_020a54d8();
extern char data_020b5950[];
extern char data_020bfc1c[];
extern char data_020c3f44[];
extern char data_020c3f54[];
extern char data_020c401c[];
extern char data_020d6218[];
// clang-format off
asm void func_0209f04c(void) {
    stmfd sp!, {r3, r4, r5, r6, lr}
    sub sp, sp, #0x104
    mov r5, r0
    mov r1, #0x0
    str r1, [r5, #0x140]
    mov r4, #0x1
    bl func_0209f644
    mov r0, #0x14
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f080
    mov r1, #0x14000
    bl func_020a4bac
L_0209f080:
    str r0, [r5, #0x0]
    ldr r0, =data_020d6218
    bl func_020a1890
    ldr r0, =data_020c401c
    bl func_02060250
    ldr r0, =data_020c3f44
    bl func_0205f2c8
    ldr r0, =data_020bfc1c
    bl func_02054a54
    ldr r0, =0x1404
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f0d4
    add r1, r0, #0x1000
    mov r2, #0x0
    str r2, [r1, #0x400]
    mov r1, r2
L_0209f0c4:
    str r1, [r0, r2, lsl #0x2]
    add r2, r2, #0x1
    cmp r2, #0x500
    blt L_0209f0c4
L_0209f0d4:
    str r0, [r5, #0x4]
    ldr r0, =data_020c3f54
    bl func_0205f7e4
    bl func_020a1ec0
    mov r1, #0x7f
    mov r0, #0x64
    str r1, [r5, #0x138]
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f104
    ldr r1, =data_020b5950
    bl func_020a4ed0
L_0209f104:
    str r0, [r5, #0x154]
    ldr r1, [r0, #0x18]
    tst r1, #0x1
    moveq r4, #0x7
    beq L_0209f258
    ldr r1, [r0, #0x4c]
    tst r1, #0x1
    beq L_0209f250
    bl func_020a5228
    cmp r0, #0x0
    beq L_0209f250
    mvn r1, #0x0
    str r1, [sp, #0x0]
    add r0, sp, #0x4
    mov r1, #0x0
    add r6, sp, #0x100
L_0209f144:
    str r1, [r0, #0x0]
    strh r1, [r0, #0x4]
    add r3, r0, #0x6
    swpb r2, r1, [r3]
    add r3, r0, #0x7
    swpb r2, r1, [r3]
    add r3, r0, #0x48
    swpb r2, r1, [r3]
    add r3, r0, #0x8
    add r0, r0, #0x54
    cmp r0, r6
    swpb r2, r1, [r3]
    blo L_0209f144
    add r6, sp, #0x0
    mvn r3, #0x0
L_0209f180:
    add r2, r6, #0x100
    add r1, r1, #0x1
    cmp r1, #0x3
    swpb r0, r3, [r2]
    add r6, r6, #0x1
    blo L_0209f180
    ldr r0, [r5, #0x154]
    add r1, sp, #0x0
    bl func_020a5134
    ldr r0, [r5, #0x154]
    bl func_020a54d8
    cmp r0, #0x0
    beq L_0209f1c8
L_0209f1b4:
    bl func_0207a6e8
    ldr r0, [r5, #0x154]
    bl func_020a54d8
    cmp r0, #0x0
    bne L_0209f1b4
L_0209f1c8:
    ldr r0, [r5, #0x154]
    ldr r0, [r0, #0x60]
    cmp r0, #0x2
    bne L_0209f244
    ldr r0, [sp, #0x0]
    add r6, sp, #0x4
    str r0, [r5, #0x10]
    add lr, r5, #0x14
    mov ip, #0xf
L_0209f1ec:
    ldmia r6!, {r0, r1, r2, r3}
    stmia lr!, {r0, r1, r2, r3}
    subs ip, ip, #0x1
    bne L_0209f1ec
    ldmia r6, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    ldrb ip, [sp, #0x100]
    add r0, r5, #0x11
    ldrb r3, [sp, #0x101]
    add r1, r5, #0x110
    add r2, r0, #0x100
    swpb r0, ip, [r1]
    add r1, r5, #0x12
    swpb r0, r3, [r2]
    add r3, r1, #0x100
    ldrb r1, [sp, #0x102]
    mov r0, r5
    mov r2, #0x1
    swpb r1, r1, [r3]
    ldr r1, [r5, #0x10]
    bl func_0209effc
    b L_0209f258
L_0209f244:
    cmp r0, #0x3
    moveq r4, #0x7
    b L_0209f258
L_0209f250:
    mov r0, r5
    bl func_0209f6e8
L_0209f258:
    mov r0, r5
    mov r1, r4
    bl func_0209f3a8
    add sp, sp, #0x104
    ldmfd sp!, {r3, r4, r5, r6, pc}
}
// clang-format on
