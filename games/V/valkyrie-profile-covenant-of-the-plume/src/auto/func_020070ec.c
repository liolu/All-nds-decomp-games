/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020070ec(void) {
    mov ip, #0x0
L_020070f0:
    cmp ip, r2
    blt L_020070fc
    b L_02007100
L_020070fc:
    ldrh r3, [r0, ip]
L_02007100:
    blt L_02007108
    b L_0200710c
L_02007108:
    strh r3, [r1, ip]
L_0200710c:
    blt L_02007114
    b L_02007118
L_02007114:
    add ip, ip, #0x2
L_02007118:
    blt L_020070f0
    bx lr
}
// clang-format on
