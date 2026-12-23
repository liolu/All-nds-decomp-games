#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201c830(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0201c8b0
    cmn ip, r3, lsl #0x1
    bhs L_0201c8c4
L_0201c844:
    orrs ip, r3, r1
    bmi L_0201c878
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_0201c860:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0201c878:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bne L_0201c89c
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bxeq lr
L_0201c89c:
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_0201c8b0:
    bne L_0201c860
    cmp r0, #0x0
    bhi L_0201c860
    cmn ip, r3, lsl #0x1
    blo L_0201c844
L_0201c8c4:
    bne L_0201c860
    cmp r2, #0x0
    bhi L_0201c860
    b L_0201c844
}
// clang-format on
