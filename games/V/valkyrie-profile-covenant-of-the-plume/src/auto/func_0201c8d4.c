#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c8d4(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201c94c
    cmn ip, r3, lsl #0x1
    bhs L_0201c960
L_0201c8e8:
    orrs ip, r3, r1
    bmi L_0201c918
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_0201c904:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0201c918:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_0201c938
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_0201c938:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_0201c94c:
    bne L_0201c904
    cmp r0, #0x0
    bhi L_0201c904
    cmn ip, r3, lsl #0x1
    blo L_0201c8e8
L_0201c960:
    bne L_0201c904
    cmp r2, #0x0
    bhi L_0201c904
    b L_0201c8e8
}
// clang-format on
