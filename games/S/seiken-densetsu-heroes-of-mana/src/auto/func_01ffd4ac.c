/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffd3d0();
// clang-format off
asm void func_01ffd4ac(void) {
    stmfd sp!, {r11, ip}
    bl func_01ffd3d0
    ldmfd sp!, {r11, ip, pc}
}
// clang-format on
