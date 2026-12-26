/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85e8();
extern void func_01ffb130();
// clang-format off
asm void func_01ffb1e0(void) {
    mov r4, #0x8
    mov r5, #0x8
    bl func_01ff85e8
    b func_01ffb130
}
// clang-format on
