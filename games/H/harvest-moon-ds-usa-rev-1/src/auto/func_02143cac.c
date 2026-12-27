#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02143ad8();
extern void func_02143ae8();
extern void r2();
extern char data_022c9f34[];
extern char data_022c9f38[];
extern char data_022c9f3c[];
// clang-format off
asm void func_02143cac(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_022c9f38
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02143ad8
    ldr r1, =data_022c9f34
    ldr r0, =data_022c9f38
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_022c9f3c
    blx r2
    bl func_02143ae8
    ldmfd sp!, {r3, pc}
}
// clang-format on
