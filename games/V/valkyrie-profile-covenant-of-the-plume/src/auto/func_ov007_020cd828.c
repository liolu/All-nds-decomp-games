/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cd828(void) {
    add r0, r0, #1
L_020cd82c:
    ldrb r3, [r0, #-1]
    ldmia r0, {r4, r9}
    add r0, r0, #0x100
    add r3, r3, r4, lsl #8
    mov r4, r4, lsr #0x18
    add r4, r4, r9, lsl #8
    stmia r1, {r3, r4}
    add r1, r1, #0x100
    subs r2, r2, #1
    bne L_020cd82c
    mov pc, lr
}
// clang-format on
