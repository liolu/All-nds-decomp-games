/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa9cc();
extern void func_01ffb170();
// clang-format off
asm void func_01ffb204(void) {
    mov r4, #0x8
    bl func_01ffa9cc
    b func_01ffb170
}
// clang-format on
