/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffd258();
// clang-format off
asm void func_01ffd308(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffd258
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
