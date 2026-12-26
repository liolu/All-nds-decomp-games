/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8628();
extern void func_01ff9ca8();
// clang-format off
asm void func_01ff9d6c(void) {
    mov r4, #0x10
    mov r5, #0x8
    bl func_01ff8628
    b func_01ff9ca8
}
// clang-format on
