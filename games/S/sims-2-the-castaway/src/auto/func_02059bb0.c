#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02071450();
// clang-format off
asm void func_02059bb0(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    ldr r0, [r5, #0x9e8]
    mov r4, r1
    cmp r0, #0x0
    beq L_02059bec
    ldr r0, [r5, #0x14]
    cmp r0, #0x0
    beq L_02059bd8
    bl func_02071450
L_02059bd8:
    ldr r0, [r5, #0x20]
    cmp r0, #0x0
    beq L_02059bec
    mov r1, r4
    bl func_02071450
L_02059bec:
    add r0, r5, #0x218
    add r1, r0, #0x800
    swpb r0, r4, [r1]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
