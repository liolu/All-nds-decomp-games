/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Thumb routine: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_01ff9d88(void) {
    push {r4, r5, r6}
    lsr r4, r3, #0x3
    lsl r4, r4, #0x6
    add r1, r1, r4
    mov r6, #0xf0
    lsl r4, r3, #0x1d
    lsr r4, r4, #0x1e
    blo L_01ff9d9c
    mov r6, #0xf
    add r2, #0x10
L_01ff9d9c:
    add r1, r4
    mov r3, #0x10
L_01ff9da0:
    ldrb r4, [r0, #0x0]
    ldrb r4, [r2, r4]
    ldrb r5, [r1, #0x0]
    and r5, r6
    orr r5, r4
    strb r5, [r1, #0x0]
    add r1, r1, #0x4
    add r0, #0x8
    sub r3, #0x1
    bne L_01ff9da0
    pop {r4, r5, r6}
    bx lr
}
// clang-format on
