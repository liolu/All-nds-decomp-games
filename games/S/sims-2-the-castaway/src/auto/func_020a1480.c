#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020a1480(void) {
    cmp r1, #0x0
    ldr r3, =0x4000304
    add r1, r0, #0x49
    beq L_020a14a8
    ldrh r2, [r3, #0x0]
    mov r0, #0x1
    bic r2, r2, #0x8000
    strh r2, [r3, #0x0]
    swpb r0, r0, [r1]
    bx lr
L_020a14a8:
    ldrh r2, [r3, #0x0]
    mov r0, #0x0
    orr r2, r2, #0x8000
    strh r2, [r3, #0x0]
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
