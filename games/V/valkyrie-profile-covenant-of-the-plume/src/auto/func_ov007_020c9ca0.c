/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c9ca0(void) {
    stmfd sp!, {r10, r11, ip, lr}
    add lr, pc, #0xc
    sub r6, pc, #0x3c8
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
}
// clang-format on
