/* compiler: 2.0/sp1p5 */
/* _fadd: soft-float float add (r0 + r1, IEEE bit patterns). Operands of opposite sign go to
 * _fsub_join with b negated; same signs fall through into _fadd_join, where _fsub also enters.
 * ASM: Metrowerks runtime, hand-written assembly in the original (GoldieLeGenie/DQIV-DECOMP
 * libs/Runtime/src/fp_emu.s, pret/pokediamond arm9/asm/RUNTIME_f_add.s have the same instructions). */
void _fsub_join(void);
// clang-format off
asm void _fadd(void) {
    eors r2, r0, r1
    eormi r1, r1, #0x80000000
    bmi _fsub_join
}

asm void _fadd_join(void) {
    subs ip, r0, r1
    sublo r0, r0, ip
    addlo r1, r1, ip
    mov r2, #0x80000000
    mov r3, r0, lsr #0x17
    orr r0, r2, r0, lsl #0x8
    ands ip, r3, #0xff
    cmpne ip, #0xff
    beq L_02062788
    mov ip, r1, lsr #0x17
    orr r1, r2, r1, lsl #0x8
    ands r2, ip, #0xff
    beq L_020627c8
L_02062728:
    subs ip, r3, ip
    beq L_02062740
    rsb r2, ip, #0x20
    movs r2, r1, lsl r2
    mov r1, r1, lsr ip
    orrne r1, r1, #0x1
L_02062740:
    adds r0, r0, r1
    blo L_02062760
    and r1, r0, #0x1
    orr r0, r1, r0, rrx
    add r3, r3, #0x1
    and r2, r3, #0xff
    cmp r2, #0xff
    beq L_020628d0
L_02062760:
    ands r1, r0, #0xff
    add r0, r0, r0
    mov r0, r0, lsr #0x9
    orr r0, r0, r3, lsl #0x17
    tst r1, #0x80
    bxeq lr
    ands r1, r1, #0x7f
    andeqs r1, r0, #0x1
    addne r0, r0, #0x1
    bx lr
L_02062788:
    cmp r3, #0x100
    movge r2, #0x80000000
    movlt r2, #0x0
    ands r3, r3, #0xff
    beq L_020627ec
    movs r0, r0, lsl #0x1
    bne L_020628fc
    mov ip, r1, lsr #0x17
    mov r1, r1, lsl #0x9
    ands ip, ip, #0xff
    beq L_020628f0
    cmp ip, #0xff
    blt L_020628f0
    cmp r1, #0x0
    beq L_020628f0
    b L_020628fc
L_020627c8:
    cmp r3, #0x100
    movge r2, #0x80000000
    movlt r2, #0x0
    and r3, r3, #0xff
    ands ip, ip, #0xff
    beq L_02062848
L_020627e0:
    movs r1, r1, lsl #0x1
    bne L_020628fc
    b L_020628f0
L_020627ec:
    movs r0, r0, lsl #0x1
    beq L_02062824
    mov r3, #0x1
    mov r0, r0, lsr #0x1
    mov ip, r1, lsr #0x17
    mov r1, r1, lsl #0x8
    ands ip, ip, #0xff
    beq L_02062848
    cmp ip, #0xff
    beq L_020627e0
    orr r1, r1, #0x80000000
    orr r3, r3, r2, lsr #0x17
    orr ip, ip, r2, lsr #0x17
    b L_02062728
L_02062824:
    mov r3, r1, lsr #0x17
    mov r0, r1, lsl #0x9
    ands r3, r3, #0xff
    beq L_020628b0
    cmp r3, #0xff
    blt L_020628b0
    cmp r0, #0x0
    beq L_020628f0
    b L_020628e8
L_02062848:
    movs r1, r1, lsl #0x1
    beq L_020628b8
    mov r1, r1, lsr #0x1
    mov ip, #0x1
    orr r3, r3, r2, lsr #0x17
    orr ip, ip, r2, lsr #0x17
    cmp r0, #0x0
    bmi L_02062728
    adds r0, r0, r1
    blo L_0206287c
    and r1, r0, #0x1
    orr r0, r1, r0, rrx
    add ip, ip, #0x1
L_0206287c:
    cmp r0, #0x0
    subge ip, ip, #0x1
    ands r1, r0, #0xff
    add r0, r0, r0
    mov r0, r0, lsr #0x9
    orr r0, r0, ip, lsl #0x17
    bxeq lr
    tst r1, #0x80
    bxeq lr
    ands r1, r1, #0x7f
    andeqs r1, r0, #0x1
    addne r0, r0, #0x1
    bx lr
L_020628b0:
    mov r0, r1
    bx lr
L_020628b8:
    cmp r0, #0x0
    subges r3, r3, #0x1
    add r0, r0, r0
    orr r0, r2, r0, lsr #0x9
    orr r0, r0, r3, lsl #0x17
    bx lr
L_020628d0:
    cmp r3, #0x100
    movge r2, #0x80000000
    movlt r2, #0x0
    mov r0, #0xff000000
    orr r0, r2, r0, lsr #0x1
    bx lr
L_020628e8:
    mvn r0, #0x80000000
    bx lr
L_020628f0:
    mov r0, #0xff000000
    orr r0, r2, r0, lsr #0x1
    bx lr
L_020628fc:
    mvn r0, #0x80000000
    bx lr
}
// clang-format on
