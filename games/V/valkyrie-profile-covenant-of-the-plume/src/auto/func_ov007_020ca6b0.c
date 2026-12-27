/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca6b0(void) {
    mov r6, #0x80
    orr r6, r6, r6, lsl #8
    orr r6, r6, r6, lsl #16
    mov r7, r6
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
