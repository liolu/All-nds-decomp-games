/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void Mod(void) {
    swi 0x9
    mov r0, r1
    bx lr
}
// clang-format on
