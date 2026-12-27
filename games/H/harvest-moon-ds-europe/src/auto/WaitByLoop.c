/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void WaitByLoop(void) {
    swi 0x3
    bx lr
}
// clang-format on
