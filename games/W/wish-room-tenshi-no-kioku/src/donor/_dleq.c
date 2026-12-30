/* compiler: 2.0/sp1p5  */
/* func_02038878 from battle-of-giants-dinosaurs/src/auto/func_02038878.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dleq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02023d70
    cmn ip, r3, lsl #0x1
    bhs L_02023d84
L_02023d04:
    orrs ip, r3, r1
    bmi L_02023d38
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_02023d20:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02023d38:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bne L_02023d5c
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bxeq lr
L_02023d5c:
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_02023d70:
    bne L_02023d20
    cmp r0, #0x0
    bhi L_02023d20
    cmn ip, r3, lsl #0x1
    blo L_02023d04
L_02023d84:
    bne L_02023d20
    cmp r2, #0x0
    bhi L_02023d20
    b L_02023d04
}
// clang-format on
