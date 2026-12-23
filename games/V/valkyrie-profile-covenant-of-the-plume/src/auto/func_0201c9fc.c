#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c9fc(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201ca64
    cmn ip, r3, lsl #0x1
    bhs L_0201ca78
L_0201ca10:
    orrs ip, r3, r1
    bmi L_0201ca40
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_0201ca2c:
    mov r0, #0x1
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_0201ca40:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_0201ca64:
    bne L_0201ca2c
    cmp r0, #0x0
    bhi L_0201ca2c
    cmn ip, r3, lsl #0x1
    blo L_0201ca10
L_0201ca78:
    bne L_0201ca2c
    cmp r2, #0x0
    bhi L_0201ca2c
    b L_0201ca10
}
// clang-format on
