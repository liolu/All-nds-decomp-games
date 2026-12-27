/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void Sqrt(void) {
    swi 0xd
    bx lr
}
// clang-format on
