#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200662c();
extern void func_0200663c();
extern char data_020d647c[];
extern char data_020d6480[];
extern char data_020d6488[];
// clang-format off
asm void func_0200677c(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_020d647c
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {pc}
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0200662c
    ldr r1, =data_020d6480
    ldr r0, =data_020d647c
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_020d6488
    blx r2
    bl func_0200663c
    add sp, sp, #0x4
    ldmfd sp!, {pc}
}
// clang-format on
