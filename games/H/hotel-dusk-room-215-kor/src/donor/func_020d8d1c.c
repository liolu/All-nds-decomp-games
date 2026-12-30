/* compiler: 2.0/sp2p2  */
/* _dls from battle-of-giants-dinosaurs/src/auto/_dls.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void _dls(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02024688
    cmn ip, r3, lsl #0x1
    bhs L_0202469c
L_02024624:
    orrs ip, r3, r1
    bmi L_02024654
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_02024640:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02024654:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_02024674
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_02024674:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_02024688:
    bne L_02024640
    cmp r0, #0x0
    bhi L_02024640
    cmn ip, r3, lsl #0x1
    blo L_02024624
L_0202469c:
    bne L_02024640
    cmp r2, #0x0
    bhi L_02024640
    b L_02024624
}
// clang-format on
