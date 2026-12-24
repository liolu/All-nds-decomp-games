#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02053120();
extern void func_020997e0();
extern void func_020a2934();
extern void func_020a3128();
// clang-format off
asm void func_02052fd4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r0
    ldrb r0, [r7, #0x0]
    mov r6, r1
    mov r5, r2
    mov r4, r3
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    mov r0, #0x34
    bl func_020997e0
    cmp r0, #0x0
    beq L_02053008
    bl func_02053120
L_02053008:
    ldr r2, [r7, #0x14]
    add r1, r2, #0x1
    str r1, [r7, #0x14]
    str r2, [r0, #0xc]
    ldr r1, [r7, #0x4]
    cmp r1, #0x0
    bne L_0205303c
    str r0, [r7, #0x4]
    str r0, [r7, #0x8]
    mov r1, #0x0
    str r1, [r0, #0x4]
    str r1, [r0, #0x0]
    b L_02053060
L_0205303c:
    ldr r1, [r7, #0x8]
    cmp r1, #0x0
    beq L_02053060
    str r1, [r0, #0x4]
    mov r1, #0x0
    str r1, [r0, #0x0]
    ldr r1, [r7, #0x8]
    str r0, [r1, #0x0]
    str r0, [r7, #0x8]
L_02053060:
    ldr r1, [sp, #0x18]
    str r4, [r0, #0x1c]
    str r1, [r0, #0x20]
    str r4, [r0, #0x18]
    add r2, r0, #0x2c
    swpb r1, r5, [r2]
    ldr r2, [sp, #0x1c]
    str r6, [r0, #0x30]
    ldr r1, [sp, #0x20]
    str r2, [r0, #0x24]
    str r1, [r0, #0x28]
    bl func_020a2934
    mov r1, r6
    mov r2, #0x0
    bl func_020a3128
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
