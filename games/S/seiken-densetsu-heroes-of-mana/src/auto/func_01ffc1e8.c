/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffb9d0();
// clang-format off
asm void func_01ffc1e8(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffc1cc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffc1cc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffc1cc
L_01ffc1cc:
    mov r4, #0x8
    bl func_01ffb9d0
    ldmfd sp!, {pc}
}
// clang-format on
