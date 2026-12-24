#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a1884();
// clang-format off
asm void func_0206438c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0x140]
    cmp r0, #0x0
    ldmnefd sp!, {r4, pc}
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r3, #0x0
    mov ip, r4
    str r0, [r4, #0x148]
    mov r2, r3
L_020643b8:
    add r1, ip, #0x8
    swpb r0, r2, [r1]
    add r3, r3, #0x1
    str r2, [ip, #0xc]
    cmp r3, #0x10
    add ip, ip, #0x14
    blo L_020643b8
    add r1, r4, #0x140
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
