/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffcb18();
// clang-format off
asm void func_01ffce24(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffcb18
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
