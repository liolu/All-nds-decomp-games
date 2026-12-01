#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200ca88();
extern void func_0203b944();
extern void func_0203b958();
extern void func_0203bc68();
extern void func_0203cda8();
extern void func_0203d718();
extern void func_0203de70();
extern void func_0203de80();
extern void func_0203de90();
extern void func_0203dea0();
extern void func_0203deb0();
extern void func_0205bdcc();
extern char data_0206a584[];
extern char data_0206a6c4[];
extern char data_0206a6d8[];
extern char data_0206a6ec[];
extern char data_0206e670[];
extern char data_0206e678[];
extern char data_0206e6b4[];
extern char data_02086d8c[];
extern char data_020b8b24[];
// clang-format off
asm void func_0200ced8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x24
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cda8
    ldr r0, =data_0206e670
    ldr r0, [r0, #0x0]
    bl func_0203de70
    bl func_0200ca88
    ldr r7, =data_0206a584
    ldr r11, =data_020b8b24
    mov r8, #0x0
    mov r10, #0x10
L_0200cf34:
    ldr r9, [r7, r8, lsl #0x2]
    bl func_0203de80
    mov r6, r0
    bl func_0203dea0
    mov r5, r0
    bl func_0203de90
    mov r4, r0
    bl func_0203deb0
    mov r1, #0x28
    mov r2, r10, lsl #0x10
    mov r3, r0
    mla r1, r6, r1, r11
    stmia sp, {r4, r5}
    str r1, [sp, #0x8]
    mov r0, r9
    mov r1, #0xa0
    mov r2, r2, lsr #0x10
    bl func_0203d718
    add r8, r8, #0x1
    add r10, r10, #0xc
    cmp r8, #0x9
    blo L_0200cf34
    mov r0, #0x1
    bl func_0203b944
    mov r0, #0x1
    bl func_0203b958
    mov r0, #0xc0
    str r0, [sp, #0x0]
    mov r4, #0x0
    str r4, [sp, #0x4]
    str r4, [sp, #0x8]
    ldr r0, =data_0206a6c4
    ldr r1, =data_0206e678
    mov r2, #0x2
    mov r3, #0x100
    str r4, [sp, #0xc]
    bl func_0203bc68
    mov r0, #0xc0
    str r0, [sp, #0x0]
    mov r1, r4
    str r1, [sp, #0x4]
    str r1, [sp, #0x8]
    str r1, [sp, #0xc]
    ldr r0, =data_0206a6d8
    ldr r1, =data_0206e678
    mov r2, #0x3
    mov r3, #0x100
    bl func_0203bc68
    ldr r2, =data_0206e6b4
    ldr r1, =data_0206a6ec
    ldrh r2, [r2, #0x6e]
    add r0, sp, #0x10
    bl func_0205bdcc
    bl func_0203de80
    mov r6, r0
    bl func_0203dea0
    mov r5, r0
    bl func_0203de90
    mov r4, r0
    bl func_0203deb0
    mov r3, r0
    ldr r1, =data_020b8b24
    mov r0, #0x28
    mla r0, r6, r0, r1
    stmia sp, {r4, r5}
    str r0, [sp, #0x8]
    add r0, sp, #0x10
    mov r1, #0x5
    mov r2, #0x96
    bl func_0203d718
    ldr r2, =data_02086d8c
    mov r3, #0x0
    add r1, r2, #0x3
    swpb r0, r3, [r1]
    add r1, r2, #0x1
    swpb r0, r3, [r1]
    add sp, sp, #0x24
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
