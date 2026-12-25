/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02007234(void) {
    cmp r2, #0x0
    beq L_02007240
    b L_02007244
L_02007240:
    bx lr
L_02007244:
    tst r0, #0x1
    beq L_02007270
    ldrh ip, [r0, #-0x1]
    and ip, ip, #0xff
    orr r3, ip, r1, lsl #0x8
    strh r3, [r0, #-0x1]
    add r0, r0, #0x1
    subs r2, r2, #0x1
    beq L_0200726c
    b L_02007270
L_0200726c:
    bx lr
L_02007270:
    cmp r2, #0x2
    blo L_020072c8
    orr r1, r1, r1, lsl #0x8
    tst r0, #0x2
    beq L_02007298
    strh r1, [r0], #0x2
    subs r2, r2, #0x2
    beq L_02007294
    b L_02007298
L_02007294:
    bx lr
L_02007298:
    orr r1, r1, r1, lsl #0x10
    bics r3, r2, #0x3
    beq L_020072b8
    sub r2, r2, r3
    add ip, r3, r0
L_020072ac:
    str r1, [r0], #0x4
    cmp r0, ip
    blo L_020072ac
L_020072b8:
    tst r2, #0x2
    bne L_020072c4
    b L_020072c8
L_020072c4:
    strh r1, [r0], #0x2
L_020072c8:
    tst r2, #0x1
    beq L_020072d4
    b L_020072d8
L_020072d4:
    bx lr
L_020072d8:
    ldrh r3, [r0, #0x0]
    and r3, r3, #0xff00
    and r1, r1, #0xff
    orr r1, r1, r3
    strh r1, [r0, #0x0]
    bx lr
}
// clang-format on
