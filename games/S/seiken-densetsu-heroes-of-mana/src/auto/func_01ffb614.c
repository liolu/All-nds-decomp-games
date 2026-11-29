/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa9cc();
// clang-format off
asm void func_01ffb614(void) {
    mov r4, #0x4
    bl func_01ffa9cc
    ldmfd sp!, {pc}
}
// clang-format on
