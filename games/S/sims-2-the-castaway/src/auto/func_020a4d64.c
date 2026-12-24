#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a4c00();
// clang-format off
asm void func_020a4d64(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r2
    mov r5, r1
    mov r1, r4
    mov r2, #0x0
    bl func_020a4c00
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    cmp r4, #0x0
    mov r3, #0x0
    ble L_020a4dac
L_020a4d94:
    ldrb r1, [r5], #0x1
    add r2, r0, r3
    add r3, r3, #0x1
    cmp r3, r4
    swpb r1, r1, [r2]
    blt L_020a4d94
L_020a4dac:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
