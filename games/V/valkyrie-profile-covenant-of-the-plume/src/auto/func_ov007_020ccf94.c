/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ccf94(void) {
    add r0, r0, #1
L_020ccf98:
    ldrb r3, [r0, #-1]
    ldmia r0, {r4, r7, r8, r9}
    add r0, r0, #0x100
    add r3, r3, r4, lsl #8
    mov r4, r4, lsr #0x18
    add r4, r4, r7, lsl #8
    mov r7, r7, lsr #0x18
    add r7, r7, r8, lsl #8
    mov r8, r8, lsr #0x18
    add r8, r8, r9, lsl #8
    stmia r1, {r3, r4, r7, r8}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020ccf98
    mov pc, lr
}
// clang-format on
