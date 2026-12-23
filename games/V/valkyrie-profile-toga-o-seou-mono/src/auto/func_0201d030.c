#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201d030(void) {
    and r2, r0, #0x80000000
    mov ip, r0, lsr #0x17
    mov r3, r0, lsl #0x9
    ands ip, ip, #0xff
    beq L_0201d060
    cmp ip, #0xff
    beq L_0201d08c
L_0201d04c:
    add ip, ip, #0x380
    mov r0, r3, lsl #0x14
    orr r1, r2, r3, lsr #0xc
    orr r1, r1, ip, lsl #0x14
    bx lr
L_0201d060:
    cmp r3, #0x0
    bne L_0201d074
    mov r1, r2
    mov r0, #0x0
    bx lr
L_0201d074:
    mov r3, r3, lsr #0x1
    clz ip, r3
    movs r3, r3, lsl ip
    rsb ip, ip, #0x1
    add r3, r3, r3
    b L_0201d04c
L_0201d08c:
    cmp r3, #0x0
    bhi L_0201d0a4
    ldr r1, =0x7ff00000
    orr r1, r1, r2
    mov r0, #0x0
    bx lr
L_0201d0a4:
    mvn r0, #0x0
    bic r1, r0, #0x80000000
    bx lr
}
// clang-format on
