/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffabf4();
extern void func_01ffac44();
// clang-format off
asm void func_01ffacdc(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffabf4
    ldmfd sp!, {r11, ip}
    b func_01ffac44
}
// clang-format on
