#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020ae8ac[];
extern char data_020b95e8[];
extern char data_020be3a8[];
// clang-format off
asm void func_0203e2b4(void) {
    ldr r1, =data_020b95e8
    mvn r2, #0x0
    str r2, [r1, #0x4]
    ldr r2, =data_020ae8ac
    mov r3, #0x0
L_0203e2c8:
    ldr r1, [r2, r3, lsl #0x2]
    cmp r0, r1
    ldreq r0, =data_020b95e8
    streq r3, [r0, #0x4]
    beq L_0203e2e8
    add r3, r3, #0x1
    cmp r3, #0xa
    blt L_0203e2c8
L_0203e2e8:
    ldr r1, =data_020b95e8
    mvn r0, #0x0
    ldr r1, [r1, #0x4]
    cmp r1, r0
    movne r0, #0x1
    ldr r1, =data_020be3a8
    moveq r0, #0x0
    swpb r0, r0, [r1]
    ldrb r0, [r1, #0x0]
    bx lr
}
// clang-format on
