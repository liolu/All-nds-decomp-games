/* compiler: 2.0/sp1p5  */
/* func_02038748 from battle-of-giants-dinosaurs/src/auto/func_02038748.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dgeq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02023c34
    cmn ip, r3, lsl #0x1
    bhs L_02023c48
L_02023bd4:
    orrs ip, r3, r1
    bmi L_02023c04
    cmp r1, r3
    cmpeq r0, r2
    movhs r0, #0x1
    movlo r0, #0x0
    bx lr
L_02023bf0:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02023c04:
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
L_02023c34:
    bne L_02023bf0
    cmp r0, #0x0
    bhi L_02023bf0
    cmn ip, r3, lsl #0x1
    blo L_02023bd4
L_02023c48:
    bne L_02023bf0
    cmp r2, #0x0
    bhi L_02023bf0
    b L_02023bd4
}
// clang-format on
