/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void BitUnPack(void) {
    swi 0x10
    bx lr
}
// clang-format on
