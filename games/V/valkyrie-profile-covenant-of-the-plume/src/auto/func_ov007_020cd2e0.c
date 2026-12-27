/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd2e0(void) {
    ldr ip, [pc, #0x71c]
L_020cd2e4:
    ldmia r0, {r3, r4}
    ldrb r9, [r0, #8]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    and r9, ip, r9, lsr #1
    add r3, r3, r3, lsr #8
    add r3, r3, r4, lsl #24
    add r4, r4, r4, lsr #8
    add r4, r4, r9, lsl #24
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd2e4
    mov pc, lr
}
// clang-format on
