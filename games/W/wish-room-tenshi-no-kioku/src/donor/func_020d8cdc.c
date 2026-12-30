/* compiler: 2.0/sp1p5  */
/* func_02038a44 from battle-of-giants-dinosaurs/src/auto/func_02038a44.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dneq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02023f24
    cmn ip, r3, lsl #0x1
    bhs L_02023f38
L_02023ed0:
    orrs ip, r3, r1
    bmi L_02023f00
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_02023eec:
    mov r0, #0x1
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_02023f00:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_02023f24:
    bne L_02023eec
    cmp r0, #0x0
    bhi L_02023eec
    cmn ip, r3, lsl #0x1
    blo L_02023ed0
L_02023f38:
    bne L_02023eec
    cmp r2, #0x0
    bhi L_02023eec
    b L_02023ed0
}
// clang-format on
