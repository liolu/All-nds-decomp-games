/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca714(void) {
    sub r5, pc, #0x18
    mov r8, #0
    sub r6, r11, r10
    movs r7, r6, lsl #0x18
    addne r8, r8, #8
    cmp r6, #0x100
    addge r8, r8, #4
    ldr r6, [r5, r8]
    add pc, r5, r6
}
// clang-format on
