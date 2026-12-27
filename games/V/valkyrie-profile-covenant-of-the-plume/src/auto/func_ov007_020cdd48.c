/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cdd48(void) {
    ldr ip, [pc, #0x1b0]
    add r0, r0, #2
    ldrh r3, [r0, #-2]
    ldr r9, [r0], #0x100
    and r3, ip, r3, lsr #1
    and r9, ip, r9, lsr #1
    add r10, r3, r9, lsl #16
    add r10, r10, r3, lsr #8
    add r3, r10, r9, lsl #8
    and r3, ip, r3, lsr #1
L_020cdd70:
    ldrh r7, [r0, #-2]
    ldr r9, [r0], #0x100
    and r7, ip, r7, lsr #1
    and r9, ip, r9, lsr #1
    add r10, r7, r9, lsl #16
    add r10, r10, r7, lsr #8
    add r7, r10, r9, lsl #8
    and r7, ip, r7, lsr #1
    add r3, r3, r7
    str r3, [r1], #0x100
    subs r2, r2, #1
    moveq pc, lr
    ldrh r3, [r0, #-2]
    ldr r9, [r0], #0x100
    and r3, ip, r3, lsr #1
    and r9, ip, r9, lsr #1
    add r10, r3, r9, lsl #16
    add r10, r10, r3, lsr #8
    add r3, r10, r9, lsl #8
    and r3, ip, r3, lsr #1
    add r7, r7, r3
    str r7, [r1], #0x100
    subs r2, r2, #1
    bne L_020cdd70
    mov pc, lr
}
// clang-format on
