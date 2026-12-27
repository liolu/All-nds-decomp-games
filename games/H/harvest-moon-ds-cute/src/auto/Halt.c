/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void Halt(void) {
    swi 0x6
    bx lr
}
// clang-format on
