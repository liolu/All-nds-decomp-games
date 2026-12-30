/* ASM: NitroSDK instruction cache disable, hand-written assembly in the original: it reads and writes the
 * cp15 control register (mrc/mcr), which no C statement produces. */
// clang-format off
asm void func_020c24e4(void) {
    mrc p15, 0, r1, c1, c0, 0
    and r0, r1, #0x1000
    mov r0, r0, lsr #0xc
    bic r1, r1, #0x1000
    mcr p15, 0, r1, c1, c0, 0
    bx lr
}
// clang-format on
