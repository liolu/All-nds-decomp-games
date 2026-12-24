#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0200df10(void) {
    stmfd sp!, {r3, lr}
    ldr lr, [r0, #0x4]
    add ip, r0, #0x28
    cmp lr, #0x0
    ldmlefd sp!, {r3, pc}
L_0200df24:
    cmp r2, #0x0
    bne L_0200df38
    ldr r0, [ip, #0xc]
    tst r0, #0x2
    bne L_0200df40
L_0200df38:
    add r3, ip, #0x8
    swpb r0, r1, [r3]
L_0200df40:
    sub lr, lr, #0x1
    cmp lr, #0x0
    add ip, ip, #0x18
    bgt L_0200df24
    ldmfd sp!, {r3, pc}
}
// clang-format on
