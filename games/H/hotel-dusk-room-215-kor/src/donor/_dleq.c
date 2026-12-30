/* compiler: 2.0/sp2p2  */
/* func_02038878 from battle-of-giants-dinosaurs/src/auto/func_02038878.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dleq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_020245ec
    cmn ip, r3, lsl #0x1
    bhs L_02024600
L_02024580:
    orrs ip, r3, r1
    bmi L_020245b4
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_0202459c:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_020245b4:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bne L_020245d8
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bxeq lr
L_020245d8:
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_020245ec:
    bne L_0202459c
    cmp r0, #0x0
    bhi L_0202459c
    cmn ip, r3, lsl #0x1
    blo L_02024580
L_02024600:
    bne L_0202459c
    cmp r2, #0x0
    bhi L_0202459c
    b L_02024580
}
// clang-format on
