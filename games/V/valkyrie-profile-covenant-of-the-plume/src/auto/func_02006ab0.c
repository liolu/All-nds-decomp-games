/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02006ab0();
// clang-format off
asm void func_02006ab0(void) {
    subs r0, r0, #0x4
    bhs func_02006ab0
    bx lr
}
// clang-format on
