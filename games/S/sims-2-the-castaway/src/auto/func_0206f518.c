#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0206f518(void) {
    cmp r1, #0x0
    beq L_0206f544
    ldrb r3, [r0, #0x221]
    add r1, r0, #0x21
    add r2, r1, #0x200
    add r1, r3, #0x1
    swpb r1, r1, [r2]
    ldr r1, [r0, #0x22c]
    orr r1, r1, #0x4
    str r1, [r0, #0x22c]
    bx lr
L_0206f544:
    ldrb r2, [r0, #0x221]
    cmp r2, #0x0
    beq L_0206f56c
    add r1, r0, #0x21
    sub r3, r2, #0x1
    add r2, r1, #0x200
    swpb r1, r3, [r2]
    ldrb r1, [r0, #0x221]
    cmp r1, #0x0
    bxne lr
L_0206f56c:
    ldr r1, [r0, #0x22c]
    bic r1, r1, #0x4
    str r1, [r0, #0x22c]
    bx lr
}
// clang-format on
