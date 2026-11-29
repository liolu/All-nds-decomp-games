/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffa9cc();
// clang-format off
asm void func_01ffb92c(void) {
    mov r4, #0x2
    bl func_01ffa9cc
    ldmfd sp!, {pc}
}
// clang-format on
