#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020781e0();
extern void func_0207825c();
extern void func_02078308();
extern void func_020783fc();
extern void func_02078600();
extern void func_0207876c();
extern void func_02096e00();
extern char data_020c7efc[];
// clang-format off
asm void func_02096d4c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x8
    mov r7, r0
    mov r0, #0x0
    mov r6, r1
    mov r5, r2
    mov r4, r3
    bl func_020783fc
    mov r0, #0x0
    bl func_02078308
    mov r0, #0x0
    bl func_0207876c
    mov r0, #0x0
    bl func_0207825c
    mov r0, #0x0
    bl func_02078600
    mov r0, #0x0
    bl func_020781e0
    mov r0, r7
    bl func_020783fc
    mov r0, r6
    bl func_02078308
    mov r0, r5
    bl func_0207876c
    mov r0, r4
    bl func_0207825c
    ldr r0, [sp, #0x20]
    bl func_02078600
    ldr r0, [sp, #0x24]
    bl func_020781e0
    mov r0, r7
    mov r1, r6
    mov r2, r5
    mov r3, r4
    ldr lr, [sp, #0x20]
    ldr ip, [sp, #0x24]
    str lr, [sp, #0x0]
    str ip, [sp, #0x4]
    bl func_02096e00
    mov r0, #0x1
    ldr r1, =data_020c7efc
    swpb r0, r0, [r1]
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
