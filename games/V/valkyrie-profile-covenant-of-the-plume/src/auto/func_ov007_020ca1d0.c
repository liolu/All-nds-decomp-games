/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca1d0(void) {
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    ldrb r6, [r11, #-1]
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
    stmia r11, {r6, r7}
    add r11, r11, #0x100
    sub r11, r11, #0x800
    mov pc, lr
}
// clang-format on
