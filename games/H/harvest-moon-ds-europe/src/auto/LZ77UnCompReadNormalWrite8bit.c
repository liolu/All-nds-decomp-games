/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void LZ77UnCompReadNormalWrite8bit(void) {
    swi 0x11
    bx lr
}
// clang-format on
