#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c970(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201c9d8
    cmn ip, r3, lsl #0x1
    bhs L_0201c9ec
L_0201c984:
    orrs ip, r3, r1
    bmi L_0201c9b4
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_0201c9a0:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_0201c9b4:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_0201c9d8:
    bne L_0201c9a0
    cmp r0, #0x0
    bhi L_0201c9a0
    cmn ip, r3, lsl #0x1
    blo L_0201c984
L_0201c9ec:
    bne L_0201c9a0
    cmp r2, #0x0
    bhi L_0201c9a0
    b L_0201c984
}
// clang-format on
