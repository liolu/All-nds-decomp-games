/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void CpuFastSet(void) {
    swi 0xc
    bx lr
}
// clang-format on
