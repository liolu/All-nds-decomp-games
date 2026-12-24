#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a4c80();
// clang-format off
asm void func_020a4db4(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r2
    mov r5, r1
    mov r1, r4
    bl func_020a4c80
    cmp r0, #0x0
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    cmp r4, #0x0
    mov r2, #0x0
    ble L_020a4df8
L_020a4de0:
    ldrb r1, [r0, r2]
    add r2, r2, #0x1
    cmp r2, r4
    swpb r1, r1, [r5]
    add r5, r5, #0x1
    blt L_020a4de0
L_020a4df8:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
