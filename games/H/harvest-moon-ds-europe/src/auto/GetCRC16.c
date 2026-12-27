/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void GetCRC16(void) {
    swi 0xe
    bx lr
}
// clang-format on
