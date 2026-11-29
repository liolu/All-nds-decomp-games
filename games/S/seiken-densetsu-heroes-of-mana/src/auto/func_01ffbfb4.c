/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85cc();
// clang-format off
asm void func_01ffbfb4(void) {
    mov r4, #0x4
    mov r5, #0x10
    bl func_01ff85cc
    ldmfd sp!, {pc}
}
// clang-format on
