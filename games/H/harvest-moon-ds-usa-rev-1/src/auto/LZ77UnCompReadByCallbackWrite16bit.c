/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void LZ77UnCompReadByCallbackWrite16bit(void) {
    swi 0x12
    bx lr
}
// clang-format on
