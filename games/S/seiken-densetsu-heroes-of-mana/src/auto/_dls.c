#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void _dls(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0202f430
    cmn ip, r3, lsl #0x1
    bhs L_0202f444
L_0202f3cc:
    orrs ip, r3, r1
    bmi L_0202f3fc
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_0202f3e8:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0202f3fc:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_0202f41c
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_0202f41c:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_0202f430:
    bne L_0202f3e8
    cmp r0, #0x0
    bhi L_0202f3e8
    cmn ip, r3, lsl #0x1
    blo L_0202f3cc
L_0202f444:
    bne L_0202f3e8
    cmp r2, #0x0
    bhi L_0202f3e8
    b L_0202f3cc
}
// clang-format on
