/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffac34();
extern void func_01ffac84();
// clang-format off
asm void func_01ffad1c(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffac34
    ldmfd sp!, {r11, ip}
    b func_01ffac84
}
// clang-format on
