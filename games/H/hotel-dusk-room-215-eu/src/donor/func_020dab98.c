/* compiler: 2.0/sp1p5  */
/* func_02038a44 from battle-of-giants-dinosaurs/src/auto/func_02038a44.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dneq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02024dfc
    cmn ip, r3, lsl #0x1
    bhs L_02024e10
L_02024da8:
    orrs ip, r3, r1
    bmi L_02024dd8
    cmp r1, r3
    cmpeq r0, r2
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_02024dc4:
    mov r0, #0x1
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    msr cpsr_f, ip
    bx lr
L_02024dd8:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
L_02024dfc:
    bne L_02024dc4
    cmp r0, #0x0
    bhi L_02024dc4
    cmn ip, r3, lsl #0x1
    blo L_02024da8
L_02024e10:
    bne L_02024dc4
    cmp r2, #0x0
    bhi L_02024dc4
    b L_02024da8
}
// clang-format on
