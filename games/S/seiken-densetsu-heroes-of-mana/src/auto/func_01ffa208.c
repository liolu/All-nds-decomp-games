/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa158();
// clang-format off
asm void func_01ffa208(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffa158
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
