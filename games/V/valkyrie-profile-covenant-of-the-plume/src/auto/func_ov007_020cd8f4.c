/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd8f4(void) {
    ldr ip, [pc, #0x108]
    add r0, r0, #1
L_020cd8fc:
    ldrb r3, [r0, #-1]
    ldmia r0, {r4, r9}
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    and r9, ip, r9, lsr #1
    add r3, r3, r4, lsl #8
    add r3, r3, r4
    add r4, r9, r4, lsr #24
    add r4, r4, r9, lsl #8
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd8fc
    mov pc, lr
}
// clang-format on
