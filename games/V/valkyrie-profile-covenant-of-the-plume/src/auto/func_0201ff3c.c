/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0201ff3c(void) {
    ldr r4, [r0, #0x2c]
    ldr r5, [r0, #0x30]
    ldr r6, [r0, #0x34]
    ldr r7, [r0, #0x38]
    ldr r8, [r0, #0x3c]
    ldr r9, [r0, #0x40]
    ldr r10, [r0, #0x44]
    ldr r11, [r0, #0x48]
    ldr sp, [r0, #0x5c]
    ldr ip, [r0, #0x64]
    sub sp, sp, ip
    bx r2
}
// clang-format on
