/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa98c();
extern void func_01ffac44();
// clang-format off
asm void func_01ffacec(void) {
    mov r4, #0x10
    bl func_01ffa98c
    b func_01ffac44
}
// clang-format on
