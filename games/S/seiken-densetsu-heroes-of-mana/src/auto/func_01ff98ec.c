/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff97dc();
extern void func_01ff982c();
// clang-format off
asm void func_01ff98ec(void) {
    stmfd sp!, {r11, ip}
    bl func_01ff97dc
    ldmfd sp!, {r11, ip}
    b func_01ff982c
}
// clang-format on
