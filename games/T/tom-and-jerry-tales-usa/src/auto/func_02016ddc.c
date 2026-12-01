#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02030f18();
extern void func_0203cd34();
extern void func_0203cf44();
extern void func_0203dad4();
extern void func_0203db88();
extern void func_0203de3c();
extern void func_0203de4c();
extern void func_0203de5c();
extern void func_0203de70();
extern char data_0206adbc[];
extern char data_0206add8[];
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_0206fc8c[];
extern char data_02087168[];
extern char data_02087170[];
extern char data_020b8b24[];
// clang-format off
asm void func_02016ddc(void) {
    stmfd sp!, {r3, lr}
    sub sp, sp, #0x10
    ldr ip, =data_02087168
    mov r0, #0x0
    swpb r0, r0, [ip]
    ldr lr, =data_0206fc8c
    ldr r0, =data_0206adbc
    ldr r1, =data_02087170
    ldr r2, =data_0206e684
    ldr r3, =data_0206e678
    str lr, [ip, #0x14]
    bl func_02030f18
    mov r0, #0x0
    mov r1, #0xc
    str r1, [sp, #0x0]
    str r0, [sp, #0x4]
    str r0, [sp, #0x8]
    mov r2, r0
    mov r3, r0
    mov r1, #0x1
    str r0, [sp, #0xc]
    bl func_0203cf44
    ldr r0, =data_020b8b24
    mov r1, #0x4000000
    ldr r2, [r0, #0xc]
    ldr r0, [r1, #0x0]
    cmp r2, #0x0
    and r1, r0, #0x40000000
    ldr r0, =data_0206add8
    beq L_02016e88
    cmp r2, #0x1
    cmpeq r1, #0x0
    bne L_02016e9c
L_02016e88:
    ldr r2, =data_020b8b24
    ldr r1, =data_0206e678
    ldr r2, [r2, #0x0]
    bl func_0203dad4
    b L_02016ec0
L_02016e9c:
    cmp r1, #0x0
    beq L_02016ec0
    cmp r2, #0x1
    bne L_02016ec0
    ldr r2, =data_020b8b24
    ldr r1, =data_0206e678
    ldr r2, [r2, #0x0]
    mov r3, #0x0
    bl func_0203db88
L_02016ec0:
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cd34
    mov r0, #0x0
    bl func_0203de3c
    ldr r0, =data_02087168
    ldr r0, [r0, #0x8]
    bl func_0203de70
    mov r0, #0x0
    bl func_0203de5c
    mov r0, #0x0
    bl func_0203de4c
    add sp, sp, #0x10
    ldmfd sp!, {r3, pc}
}
// clang-format on
