/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void CpuSet(void) {
    swi 0xb
    bx lr
}
// clang-format on
