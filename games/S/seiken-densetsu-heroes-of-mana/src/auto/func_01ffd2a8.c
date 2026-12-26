/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffc834();
// clang-format off
asm void func_01ffd2a8(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffd2cc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffd2cc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffd2cc
L_01ffd2cc:
    mov r4, #0x4
    bl func_01ffc834
    ldmfd sp!, {pc}
}
// clang-format on
