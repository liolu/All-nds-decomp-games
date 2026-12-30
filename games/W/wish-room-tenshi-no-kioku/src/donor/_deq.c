/* compiler: 2.0/sp1p5  */
/* _deq from battle-of-giants-dinosaurs/src/auto/_deq.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void _deq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02023e98
    cmn ip, r3, lsl #0x1
    bhs L_02023eac
L_02023e44:
    orrs ip, r3, r1
    bmi L_02023e74
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_02023e60:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_02023e74:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_02023e98:
    bne L_02023e60
    cmp r0, #0x0
    bhi L_02023e60
    cmn ip, r3, lsl #0x1
    blo L_02023e44
L_02023eac:
    bne L_02023e60
    cmp r2, #0x0
    bhi L_02023e60
    b L_02023e44
}
// clang-format on
