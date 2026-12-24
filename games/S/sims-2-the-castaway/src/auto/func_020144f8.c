#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200dfc8();
extern char data_020b8068[];
// clang-format off
asm void func_020144f8(void) {
    stmfd sp!, {r4, lr}
    mov r1, #0x2
    mov r4, r0
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r0, r4
    mov r1, #0x2
    bl func_0200dfc8
    mov r2, #0x0
    str r2, [r0, #0x10]
    ldr r1, [r4, #0xe8]
    sub r0, r2, #0x1
    cmp r1, r0
    beq L_02014550
    mov r0, r4
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x1
    swpb r0, r0, [r1]
L_02014550:
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x48]
    ldr r0, [r0, #0x4c]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    ldmfd sp!, {r4, pc}
}
// clang-format on
