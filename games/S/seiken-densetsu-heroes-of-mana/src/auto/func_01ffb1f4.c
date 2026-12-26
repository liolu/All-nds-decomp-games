/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffb120();
extern void func_01ffb170();
// clang-format off
asm void func_01ffb1f4(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffb120
    ldmfd sp!, {r11, ip}
    b func_01ffb170
}
// clang-format on
