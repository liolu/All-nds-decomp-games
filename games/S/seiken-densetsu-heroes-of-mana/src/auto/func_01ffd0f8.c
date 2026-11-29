/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffd048();
// clang-format off
asm void func_01ffd0f8(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffd048
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
