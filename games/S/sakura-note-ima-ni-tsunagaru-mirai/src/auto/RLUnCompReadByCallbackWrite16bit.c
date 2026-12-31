/* compiler: 2.0/sp2p2 -thumb */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void RLUnCompReadByCallbackWrite16bit(void) {
    swi 0x15
    bx lr
}
// clang-format on
