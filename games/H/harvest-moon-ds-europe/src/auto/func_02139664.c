#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02139490();
extern void func_021394a0();
extern void r2();
extern char data_022bf334[];
extern char data_022bf338[];
extern char data_022bf33c[];
// clang-format off
asm void func_02139664(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_022bf338
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02139490
    ldr r1, =data_022bf334
    ldr r0, =data_022bf338
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_022bf33c
    blx r2
    bl func_021394a0
    ldmfd sp!, {r3, pc}
}
// clang-format on
