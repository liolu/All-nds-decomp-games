/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9298();
extern void func_01ff9ca8();
// clang-format off
asm void func_01ff9ce0(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9d04
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9d04
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9d04
L_01ff9d04:
    mov r4, #0x8
    bl func_01ff9298
    b func_01ff9ca8
}
// clang-format on
