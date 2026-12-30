/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Thumb routine: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_0200e374(void) {
    push {r4}
    add r3, r0, #0x0
    mov r0, #0x1
L_0200e37a:
    sub r2, r2, #0x4
    bmi L_0200e386
    ldr r4, [r3, r2]
    cmp r1, r4
    beq L_0200e37a
    mov r0, #0x0
L_0200e386:
    pop {r4}
    bx lr
}
// clang-format on
