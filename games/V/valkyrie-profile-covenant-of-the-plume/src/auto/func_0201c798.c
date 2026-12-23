#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c798(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201c80c
    cmn ip, r3, lsl #0x1
    bhs L_0201c820
L_0201c7ac:
    orrs ip, r3, r1
    bmi L_0201c7dc
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_0201c7c8:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0201c7dc:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_0201c80c:
    bne L_0201c7c8
    cmp r0, #0x0
    bhi L_0201c7c8
    cmn ip, r3, lsl #0x1
    blo L_0201c7ac
L_0201c820:
    bne L_0201c7c8
    cmp r2, #0x0
    bhi L_0201c7c8
    b L_0201c7ac
}
// clang-format on
