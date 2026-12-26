/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9c58();
extern void func_01ff9ca8();
// clang-format off
asm void func_01ff9d40(void) {
    stmfd sp!, {r11, ip}
    bl func_01ff9c58
    ldmfd sp!, {r11, ip}
    b func_01ff9ca8
}
// clang-format on
