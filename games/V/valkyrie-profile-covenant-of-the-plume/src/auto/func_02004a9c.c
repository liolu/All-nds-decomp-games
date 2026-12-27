/* compiler: 2.0/sp2p2 */
/* Old name of the unlock function of the cartridge, kept as a jump to the new one. */
void func_02004a7c(void);
// clang-format off
asm void func_02004a9c(void) {
    ldr r1, =func_02004a7c
    bx r1
}
// clang-format on
