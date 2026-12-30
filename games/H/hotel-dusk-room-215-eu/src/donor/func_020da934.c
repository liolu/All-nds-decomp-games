/* compiler: 2.0/sp1p5  */
/* func_020387e0 from battle-of-giants-dinosaurs/src/auto/func_020387e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
// clang-format off
asm void _dgr(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02024ba4
    cmn ip, r3, lsl #0x1
    bhs L_02024bb8
L_02024b44:
    orrs ip, r3, r1
    bmi L_02024b74
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_02024b60:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_02024b74:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_02024ba4:
    bne L_02024b60
    cmp r0, #0x0
    bhi L_02024b60
    cmn ip, r3, lsl #0x1
    blo L_02024b44
L_02024bb8:
    bne L_02024b60
    cmp r2, #0x0
    bhi L_02024b60
    b L_02024b44
}
// clang-format on
