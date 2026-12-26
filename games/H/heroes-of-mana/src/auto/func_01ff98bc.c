/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9534();
extern void func_01ff97ec();
// clang-format off
asm void func_01ff98bc(void) {
    mov r4, #0x10
    bl func_01ff9534
    b func_01ff97ec
}
// clang-format on
