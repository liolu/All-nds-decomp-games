/* compiler: 2.0/sp2p2  */
/* _deq from battle-of-giants-dinosaurs/src/auto/_deq.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void _deq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02024714
    cmn ip, r3, lsl #0x1
    bhs L_02024728
L_020246c0:
    orrs ip, r3, r1
    bmi L_020246f0
    cmp r1, r3
    cmpeq r0, r2
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_020246dc:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_020246f0:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    moveq r0, #0x1
    movne r0, #0x0
    bx lr
L_02024714:
    bne L_020246dc
    cmp r0, #0x0
    bhi L_020246dc
    cmn ip, r3, lsl #0x1
    blo L_020246c0
L_02024728:
    bne L_020246dc
    cmp r2, #0x0
    bhi L_020246dc
    b L_020246c0
}
// clang-format on
