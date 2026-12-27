/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd938(void) {
    ldr ip, [pc, #0xc4]
    add r0, r0, #1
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
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
L_020cd970:
    ldrb r7, [r0, #-1]
    ldmia r0, {r8, r9}
    add r0, r0, #0x100
    and r7, ip, r7, lsr #1
    and r8, ip, r8, lsr #1
    and r9, ip, r9, lsr #1
    add r7, r7, r8, lsl #8
    add r7, r7, r8
    add r8, r9, r8, lsr #24
    add r8, r8, r9, lsl #8
    and r7, ip, r7, lsr #1
    and r8, ip, r8, lsr #1
    add r3, r3, r7
    add r4, r4, r8
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    moveq pc, lr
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
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    add r7, r7, r3
    add r8, r8, r4
    stmia r1, {r7, r8}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd970
    mov pc, lr
}
// clang-format on
