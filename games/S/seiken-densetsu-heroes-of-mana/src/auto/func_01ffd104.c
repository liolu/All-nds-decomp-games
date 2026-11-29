/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffc97c();
// clang-format off
asm void func_01ffd104(void) {
    mov r4, #0x8
    bl func_01ffc97c
    ldmfd sp!, {pc}
}
// clang-format on
