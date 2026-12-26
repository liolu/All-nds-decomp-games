/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8628();
extern void func_01ffac84();
// clang-format off
asm void func_01ffad48(void) {
    mov r4, #0x8
    mov r5, #0x10
    bl func_01ff8628
    b func_01ffac84
}
// clang-format on
