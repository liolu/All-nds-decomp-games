#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02006164();
extern void func_02006174();
extern char data_020aa028[];
extern char data_020aa02c[];
extern char data_020aa030[];
extern char data_020aa054[];
// clang-format off
asm void func_02006340(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_020aa028
    ldr r0, [r0, #0x8]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mrs r2, cpsr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov r1, sp
    mov sp, r0
    stmfd sp!, {r1, r2}
    bl func_02006164
    ldr r0, =data_020aa054
    ldr r1, =data_020aa02c
    ldr r1, [r1, #0x0]
    ldr ip, =data_020aa030
    ldr ip, [ip, #0x0]
    ldr lr, =0x2006390
    bx ip
    bl func_02006174
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
