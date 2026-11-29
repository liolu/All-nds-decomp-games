/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8628();
// clang-format off
asm void func_01ffb630(void) {
    mov r4, #0x8
    mov r5, #0x4
    bl func_01ff8628
    ldmfd sp!, {pc}
}
// clang-format on
