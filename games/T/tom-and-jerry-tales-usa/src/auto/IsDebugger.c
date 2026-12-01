/* compiler: 2.0/sp1p5 -thumb */
/* ASM: GoldieLeGenie/DQIV-DECOMP libs/NitroSDK/src/init/secure_area.s has the same instructions (BIOS call stub). */
// clang-format off
asm void IsDebugger(void) {
    swi 0xf
    bx lr
}
// clang-format on
