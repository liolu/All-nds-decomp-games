/* compiler: 2.0/sp2p2 -thumb */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VBlankIntrWait(void) {
    mov r2, #0x0
    swi 0x5
    bx lr
}
// clang-format on
