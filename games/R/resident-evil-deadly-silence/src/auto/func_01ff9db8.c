/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Thumb routine: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_01ff9db8(void) {
    push {r4, r5}
    mov r2, #0x20
    mov r3, #0xf
L_01ff9dbe:
    ldrb r4, [r0, #0x0]
    lsr r5, r4, #0x4
    and r4, r3
    strb r4, [r1, #0x0]
    strb r5, [r1, #0x1]
    ldrb r4, [r0, #0x1]
    lsr r5, r4, #0x4
    and r4, r3
    strb r4, [r1, #0x2]
    strb r5, [r1, #0x3]
    ldrb r4, [r0, #0x2]
    lsr r5, r4, #0x4
    and r4, r3
    strb r4, [r1, #0x4]
    strb r5, [r1, #0x5]
    ldrb r4, [r0, #0x3]
    lsr r5, r4, #0x4
    and r4, r3
    strb r4, [r1, #0x6]
    strb r5, [r1, #0x7]
    add r0, r0, #0x4
    add r1, #0x8
    sub r2, r2, #0x1
    bne L_01ff9dbe
    pop {r4, r5}
    bx lr
}
// clang-format on
