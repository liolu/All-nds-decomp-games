#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02056320();
extern void func_0205894c();
extern void func_0206ffb0();
extern void func_020997e0();
// clang-format off
asm void func_020584b8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r5, r0
    mov r4, r1
    add r0, r5, r4, lsl #0x2
    ldr r0, [r0, #0x58]
    mov r6, r2
    cmp r0, #0x0
    bne L_02058534
    mov r0, #0x38
    bl func_020997e0
    cmp r0, #0x0
    beq L_020584f8
    ldr r2, [r5, #0x0]
    mov r1, r4
    mov r3, r6
    bl func_02056320
L_020584f8:
    add r1, r5, r4, lsl #0x2
    str r0, [r1, #0x58]
    cmp r6, #0x0
    beq L_02058534
    add r1, r5, #0xfc
    swpb r0, r4, [r1]
    mov r1, r4
    mov r0, r5
    bl func_0205894c
    ldr r0, [r0, #0x8]
    tst r0, #0x8
    moveq r1, #0x1
    ldr r0, [r5, #0x100]
    movne r1, #0x0
    bl func_0206ffb0
L_02058534:
    add r0, r5, r4, lsl #0x2
    ldr r0, [r0, #0x58]
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
