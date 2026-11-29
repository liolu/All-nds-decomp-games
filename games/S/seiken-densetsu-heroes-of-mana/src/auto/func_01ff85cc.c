/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff852c();
// clang-format off
asm void func_01ff85cc(void) {
    stmfd sp!, {r11, ip, lr}
    bl func_01ff852c
    mov r11, r6
    bl func_01ff852c
    mov ip, r6
    sub r8, pc, #0x3c
    ldr r8, [r8, r11, lsl #0x2]
    mov lr, pc
    mov pc, r8
}
// clang-format on
