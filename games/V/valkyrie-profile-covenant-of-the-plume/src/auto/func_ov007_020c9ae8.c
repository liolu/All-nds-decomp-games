/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c9ae8(void) {
    stmfd sp!, {r10, r11, ip, lr}
    add lr, pc, #0x1c
    sub r5, pc, #0x210
    ldr ip, [r5, ip, lsl #2]
    add pc, ip, r5
}
// clang-format on
