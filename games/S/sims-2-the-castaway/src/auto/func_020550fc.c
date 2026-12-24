#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020551c0();
// clang-format off
asm void func_020550fc(void) {
    stmfd sp!, {r3, lr}
    cmp r1, #0x0
    beq L_02055120
    ldr r3, [r1, #0x44]
    mov r1, #0x0
    sub r2, r1, #0x1
    str r3, [r0, #0x4]
    bl func_020551c0
    ldmfd sp!, {r3, pc}
L_02055120:
    mov r1, #0x44
    str r1, [r0, #0x0]
    add r1, r0, #0x14
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, pc}
}
// clang-format on
