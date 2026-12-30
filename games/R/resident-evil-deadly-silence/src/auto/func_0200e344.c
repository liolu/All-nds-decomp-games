/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Thumb routine: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_0200e344(void) {
    push {r4, r5}
    add r3, r0, #0x0
    mov r0, #0x1
L_0200e34a:
    sub r2, r2, #0x1
    bmi L_0200e358
    ldrb r4, [r3, r2]
    ldrb r5, [r1, r2]
    cmp r4, r5
    beq L_0200e34a
    mov r0, #0x0
L_0200e358:
    pop {r4, r5}
    bx lr
}
// clang-format on
