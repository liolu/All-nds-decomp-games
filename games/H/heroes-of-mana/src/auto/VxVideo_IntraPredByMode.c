/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadUE();
// clang-format off
asm void VxVideo_IntraPredByMode(void) {
    stmfd sp!, {r11, ip, lr}
    bl VxVideo_ReadUE
    mov r11, r6
    bl VxVideo_ReadUE
    mov ip, r6
    sub r8, pc, #0x3c
    ldr r8, [r8, r11, lsl #0x2]
    mov lr, pc
    mov pc, r8
}
// clang-format on
