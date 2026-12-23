#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c700(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201c774
    cmn ip, r3, lsl #0x1
    bhs L_0201c788
L_0201c714:
    orrs ip, r3, r1
    bmi L_0201c744
    cmp r1, r3
    cmpeq r0, r2
    movhs r0, #0x1
    movlo r0, #0x0
    bx lr
L_0201c730:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0201c744:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhs r0, #0x1
    movlo r0, #0x0
    bx lr
L_0201c774:
    bne L_0201c730
    cmp r0, #0x0
    bhi L_0201c730
    cmn ip, r3, lsl #0x1
    blo L_0201c714
L_0201c788:
    bne L_0201c730
    cmp r2, #0x0
    bhi L_0201c730
    b L_0201c714
}
// clang-format on
