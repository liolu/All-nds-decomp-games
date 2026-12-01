#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_021b06f4[];

// clang-format on
// clang-format on
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02051338();

extern void func_02051348();

extern void r2();

extern char data_021b06e8[];

// clang-format off
asm void func_02051514(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_021b06e8
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_02051338
    ldr r1, =data_021b06e8
    ldr r0, =data_021b06e8
    ldr r1, [r1, #0x4]
    ldr r2, [r0, #0x0]
    ldr r0, =data_021b06f4
    blx r2
    bl func_02051348
    ldmfd sp!, {r3, pc}
}
