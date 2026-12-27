#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0212cfa8();
extern void func_0212cfb8();
extern void r2();
extern char data_022d0aa8[];
extern char data_022d0aac[];
extern char data_022d0ab0[];
// clang-format off
asm void func_0212d180(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_022d0aac
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_0212cfa8
    ldr r1, =data_022d0aa8
    ldr r0, =data_022d0aac
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_022d0ab0
    blx r2
    bl func_0212cfb8
    ldmfd sp!, {r3, pc}
}
// clang-format on
