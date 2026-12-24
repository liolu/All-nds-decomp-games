#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208fa4c();
// clang-format off
asm void func_0204d360(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    add r2, r5, #0xd3
    swpb r0, r1, [r2]
    ldr r0, [r5, #0x40]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    mov r4, #0x0
L_0204d380:
    add r0, r5, r4, lsl #0x2
    ldr r0, [r0, #0x40]
    cmp r0, #0x0
    beq L_0204d39c
    ldrsb r1, [r5, #0xd3]
    add r1, r1, r4
    bl func_0208fa4c
L_0204d39c:
    add r4, r4, #0x1
    cmp r4, #0x6
    blt L_0204d380
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
