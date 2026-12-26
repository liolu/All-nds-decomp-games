/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9574();
extern void func_01ff982c();
// clang-format off
asm void func_01ff98fc(void) {
    mov r4, #0x10
    bl func_01ff9574
    b func_01ff982c
}
// clang-format on
