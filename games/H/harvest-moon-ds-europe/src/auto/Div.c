/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void Div(void) {
    swi 0x9
    bx lr
}
// clang-format on
