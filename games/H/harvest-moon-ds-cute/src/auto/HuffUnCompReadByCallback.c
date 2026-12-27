/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void HuffUnCompReadByCallback(void) {
    swi 0x13
    bx lr
}
// clang-format on
