/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void SoftReset(void) {
    swi 0x0
    bx lr
}
// clang-format on
