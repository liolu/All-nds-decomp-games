/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffb870();
// clang-format off
asm void func_01ffb920(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffb870
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
