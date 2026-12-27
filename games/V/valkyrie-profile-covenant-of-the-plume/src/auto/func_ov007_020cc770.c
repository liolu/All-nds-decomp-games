/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc770(void) {
    ldr ip, [pc, #0xae0]
L_020cc774:
    ldmia r0, {r3, r4, r7, r8}
    ldrb r9, [r0, #0x10]
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    and r7, ip, r7, lsr #1
    and r8, ip, r8, lsr #1
    and r9, ip, r9, lsr #1
    add r3, r3, r3, lsr #8
    add r3, r3, r4, lsl #24
    add r4, r4, r4, lsr #8
    add r4, r4, r7, lsl #24
    add r7, r7, r7, lsr #8
    add r7, r7, r8, lsl #24
    add r8, r8, r8, lsr #8
    add r8, r8, r9, lsl #24
    stmia r1, {r3, r4, r7, r8}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cc774
    mov pc, lr
}
// clang-format on
