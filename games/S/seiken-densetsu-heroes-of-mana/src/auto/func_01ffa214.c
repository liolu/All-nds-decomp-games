/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9574();
// clang-format off
asm void func_01ffa214(void) {
    mov r4, #0x4
    bl func_01ff9574
    ldmfd sp!, {pc}
}
// clang-format on
