#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8000();
extern void func_02030eac();
extern void func_02030eb8();
extern void func_020312a4();
extern void func_0205203c();
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_02086fd4[];
// clang-format off
asm void func_02011bb4(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    ldr r1, =data_0206e678
    mov r4, r0
    add r0, sp, #0x0
    bl func_02030eac
    ldr r2, =data_0206e678
    add r1, sp, #0x4
    mov r0, r4
    bl func_020312a4
    ldr r2, =data_02086fd4
    ldr r0, [sp, #0x4]
    ldrb r1, [r2, #0x1]
    add r0, r0, #0x4
    str r0, [sp, #0x4]
    mov r0, #0x14
    smulbb r4, r1, r0
    ldr r0, [r2, #0x4]
    mov r3, #0x0
    add r0, r0, r4
    str r3, [r0, #0x8]
    ldr r0, [r2, #0x4]
    mov r1, #0xc
    add r0, r0, r4
    strh r3, [r0, #0xc]
    ldr r3, [sp, #0x4]
    ldr r0, [r2, #0x4]
    ldr r3, [r3, #0x0]
    add r0, r0, r4
    strh r3, [r0, #0x4]
    ldr r3, [sp, #0x4]
    ldr r0, =data_0206e684
    add r3, r3, #0x4
    str r3, [sp, #0x4]
    ldr r2, [r2, #0x4]
    add r2, r2, r4
    ldrh r2, [r2, #0x4]
    mul r1, r2, r1
    bl func_01ff8000
    ldr r1, =data_02086fd4
    mov r2, #0xc
    ldr r3, [r1, #0x4]
    str r0, [r3, r4]
    ldr r3, [r1, #0x4]
    ldr r0, [sp, #0x4]
    ldr r1, [r3, r4]
    add r3, r3, r4
    ldrh r3, [r3, #0x4]
    mul r2, r3, r2
    bl func_0205203c
    ldr r1, =data_02086fd4
    add r0, sp, #0x0
    ldrb r2, [r1, #0x1]
    add r3, r1, #0x1
    ldr r1, =data_0206e678
    add r2, r2, #0x1
    swpb r2, r2, [r3]
    bl func_02030eb8
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
}
// clang-format on
