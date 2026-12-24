#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a694c();
extern void func_020a696c();
// clang-format off
asm void func_020106cc(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r1
    ldr r4, [sp, #0x18]
    mov r6, r2
    mov r0, r7
    mov r5, r3
    bl func_020a696c
    cmp r0, r6
    ldmgefd sp!, {r3, r4, r5, r6, r7, pc}
    ldrb r1, [r4, #0x0]
    cmp r1, #0x0
    bne L_0201071c
    sub r1, r6, #0x1
    cmp r0, r1
    swpb r1, r5, [r4]
    moveq r1, #0x0
    addne r1, r0, #0x1
    mov r0, r7
    bl func_020a694c
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_0201071c:
    sub r0, r1, #0x1
    swpb r0, r0, [r4]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
