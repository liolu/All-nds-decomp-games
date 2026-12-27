/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc624(void) {
    str r4, [r0, #0x3b4]
    sub r5, pc, #0x78
    ldrb r6, [r5, r4]
    add r6, r6, #8
    sub r5, pc, #0x4e
    ldrb r5, [r5, r4]
    sub r4, pc, #0xfc
    add r4, r4, r5, lsl #4
    sub r7, pc, #0xa4
    add r8, r0, #0x174
    mov r9, #0x10
L_020cc650:
    ldrb r10, [r4], #1
    ldrb r11, [r7], #1
    orr r11, r11, r10, lsl r6
    str r11, [r8], #4
    subs r9, r9, #1
    bne L_020cc650
    sub r6, r6, #2
    sub r4, pc, #0x2ec
    add r4, r4, r5, lsl #6
    sub r7, pc, #0x174
    add r8, r0, #0x74
    mov r9, #0x40
L_020cc680:
    ldrb r10, [r4], #1
    ldrb r11, [r7], #1
    orr r11, r11, r10, lsl r6
    str r11, [r8], #4
    subs r9, r9, #1
    bne L_020cc680
    add r4, r0, #0x4c
    mov r5, #9
    strb r5, [r4, #1]
    strb r5, [r4, #2]
    strb r5, [r4, #3]
    strb r5, [r4, #4]
    strb r5, [r4, #8]
    strb r5, [r4, #0x10]
    strb r5, [r4, #0x18]
    strb r5, [r4, #0x20]
    mov pc, lr
}
// clang-format on
