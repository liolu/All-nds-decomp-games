/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void IsDebugger(void) {
    swi 0xf
    bx lr
}
// clang-format on
