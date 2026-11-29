/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffc198();
// clang-format off
asm void func_01ffc248(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffc198
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
