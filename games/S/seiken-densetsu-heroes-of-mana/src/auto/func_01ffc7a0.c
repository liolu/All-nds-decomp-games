/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffbbf4();
// clang-format off
asm void func_01ffc7a0(void) {
    mov r4, #0x2
    bl func_01ffbbf4
    ldmfd sp!, {pc}
}
// clang-format on
