/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void IntrWait(void) {
    swi 0x4
    bx lr
}
// clang-format on
