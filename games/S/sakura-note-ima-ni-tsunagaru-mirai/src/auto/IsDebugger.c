/* compiler: 2.0/sp2p2 -thumb */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void IsDebugger(void) {
    swi 0xf
    bx lr
}
// clang-format on
