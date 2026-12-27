/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca48c(void) {
    mov r6, #0
    sub r7, r11, #0x100
    ldmia r7, {r4, r5}
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    mov r4, r4, lsl #8
    add r6, r6, r4, lsr #24
    add r6, r6, r5, lsr #24
    mov r5, r5, lsl #8
    add r6, r6, r5, lsr #24
    mov r5, r5, lsl #8
    add r6, r6, r5, lsr #24
    mov r5, r5, lsl #8
    add r6, r6, r5, lsr #24
    sub r11, r11, #1
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #0x100
    add r6, r6, r4
    ldrb r4, [r11], #1
    add r6, r6, r4
    add r6, r6, #8
    mov r6, r6, asr #4
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    sub r11, r11, #0x700
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    stmia r11, {r6, r7}
    sub r11, r11, #0x700
    mov pc, lr
}
// clang-format on
