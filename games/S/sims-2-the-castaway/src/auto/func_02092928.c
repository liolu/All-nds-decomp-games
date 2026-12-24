#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020929d4();
// clang-format off
asm void func_02092928(void) {
    stmfd sp!, {r4, lr}
    mov r4, r1
    ldr r2, [r4, #0x8]
    add r1, r0, #0x1c
    str r2, [r0, #0x0]
    ldr r3, [r4, #0xc]
    mvn r2, #0x0
    str r3, [r0, #0x4]
    ldr r3, [r4, #0x10]
    str r3, [r0, #0x8]
    ldr r3, [r4, #0x14]
    str r3, [r0, #0xc]
    ldr r3, [r4, #0x18]
    str r3, [r0, #0x10]
    ldr r3, [r4, #0x1c]
    str r3, [r0, #0x14]
    ldr r3, [r4, #0x20]
    str r3, [r0, #0x18]
    ldrb r0, [r4, #0x24]
    swpb r0, r0, [r1]
    ldr r1, [r4, #0x0]
    cmp r1, r2
    beq L_02092994
    mov r0, r4
    bl func_020929d4
    str r0, [r4, #0x0]
    ldmfd sp!, {r4, pc}
L_02092994:
    mov r0, #0x0
    str r0, [r4, #0x8]
    str r0, [r4, #0xc]
    str r2, [r4, #0x10]
    str r0, [r4, #0x14]
    str r0, [r4, #0x18]
    str r0, [r4, #0x1c]
    str r0, [r4, #0x20]
    add r1, r4, #0x24
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
