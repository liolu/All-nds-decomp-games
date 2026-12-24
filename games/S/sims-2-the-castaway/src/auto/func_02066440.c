#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02066440(void) {
    stmfd sp!, {r3, lr}
    ldrb r2, [r1, #0x0]
    mov lr, #0x0
    cmp r2, #0x0
    beq L_02066490
L_02066454:
    cmp lr, #0x3f
    blt L_02066470
    add r0, r0, lr
    add r1, r0, #0x168
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, pc}
L_02066470:
    ldrb ip, [r1, lr]
    add r2, r0, lr
    add r3, r2, #0x168
    swpb r2, ip, [r3]
    add lr, lr, #0x1
    ldrb r2, [r1, lr]
    cmp r2, #0x0
    bne L_02066454
L_02066490:
    cmp lr, #0x40
    ldmgefd sp!, {r3, pc}
    mov r3, #0x0
L_0206649c:
    add r1, r0, lr
    add r2, r1, #0x168
    add lr, lr, #0x1
    cmp lr, #0x40
    swpb r1, r3, [r2]
    blt L_0206649c
    ldmfd sp!, {r3, pc}
}
// clang-format on
