/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void RLUnCompReadByCallbackWrite16bit(void) {
    swi 0x15
    bx lr
}
// clang-format on
