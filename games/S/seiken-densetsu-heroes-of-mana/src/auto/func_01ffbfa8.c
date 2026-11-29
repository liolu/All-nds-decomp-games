/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffbbf4();
// clang-format off
asm void func_01ffbfa8(void) {
    mov r4, #0x10
    bl func_01ffbbf4
    ldmfd sp!, {pc}
}
// clang-format on
