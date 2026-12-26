/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff979c();
extern void func_01ff97ec();
// clang-format off
asm void func_01ff98ac(void) {
    stmfd sp!, {r11, ip}
    bl func_01ff979c
    ldmfd sp!, {r11, ip}
    b func_01ff97ec
}
// clang-format on
