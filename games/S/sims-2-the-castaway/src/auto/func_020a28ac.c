#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020a28ac(void) {
    stmfd sp!, {r3, lr}
    ldrb r2, [r0, #0x1a0]
    cmp r2, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mov lr, #0x0
L_020a28c4:
    add ip, r0, lr, lsl #0x4
    ldrb r2, [ip, #0x1ac]
    cmp r2, #0x0
    bne L_020a28f0
    add r3, ip, #0x1ac
    mov r2, #0x1
    swpb r2, r2, [r3]
    add r0, r0, #0x1a4
    str r1, [ip, #0x1b0]
    add r0, r0, lr, lsl #0x4
    ldmfd sp!, {r3, pc}
L_020a28f0:
    add lr, lr, #0x1
    cmp lr, #0x4
    bne L_020a28c4
    mov r0, #0x0
    ldmfd sp!, {r3, pc}
}
// clang-format on
