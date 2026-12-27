/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ce0c0(void) {
    ldr ip, [pc, #0xcc]
L_020ce0c4:
    ldrb r3, [r0]
    ldrh r9, [r0, #1]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r9, ip, r9, lsr #1
    mov r10, r9, lsl #0x18
    add r10, r3, r10, lsr #16
    add r3, r10, r9
    strh r3, [r1]
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020ce0c4
    mov pc, lr
}
// clang-format on
