/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffbeec();
// clang-format off
asm void func_01ffbf9c(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffbeec
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
