/* compiler: 2.0/sp1p5  */
/* _dls from battle-of-giants-dinosaurs/src/auto/_dls.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void _dls(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02023e0c
    cmn ip, r3, lsl #0x1
    bhs L_02023e20
L_02023da8:
    orrs ip, r3, r1
    bmi L_02023dd8
    cmp r1, r3
    cmpeq r0, r2
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_02023dc4:
    mov r0, #0x0
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02023dd8:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bne L_02023df8
    mrs ip, cpsr
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
L_02023df8:
    cmp r3, r1
    cmpeq r2, r0
    movlo r0, #0x1
    movhs r0, #0x0
    bx lr
L_02023e0c:
    bne L_02023dc4
    cmp r0, #0x0
    bhi L_02023dc4
    cmn ip, r3, lsl #0x1
    blo L_02023da8
L_02023e20:
    bne L_02023dc4
    cmp r2, #0x0
    bhi L_02023dc4
    b L_02023da8
}
// clang-format on
