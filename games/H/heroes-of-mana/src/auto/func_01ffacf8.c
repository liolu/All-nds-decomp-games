/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff858c();
extern void func_01ffac44();
// clang-format off
asm void func_01ffacf8(void) {
    mov r4, #0x8
    mov r5, #0x10
    bl func_01ff858c
    b func_01ffac44
}
// clang-format on
