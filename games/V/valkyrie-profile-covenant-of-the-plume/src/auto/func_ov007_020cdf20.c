/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cdf20(void) {
    ldr ip, [pc, #0x26c]
    ldrh r3, [r0]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
L_020cdf30:
    ldrh r7, [r0]
    add r0, r0, #0x100
    and r7, ip, r7, lsr #1
    add r3, r3, r7
    strh r3, [r1]
    add r1, r1, #0x100
    subs r2, r2, #1
    moveq pc, lr
    ldrh r3, [r0]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    add r7, r7, r3
    strh r7, [r1]
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cdf30
    mov pc, lr
}
// clang-format on
