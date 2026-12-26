/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85cc();
extern void func_01ff8628();
extern void func_01ff9298();
extern void func_01ff92c4();
extern void func_01ff9574();
extern void func_01ff97dc();
extern void func_01ff9fa0();
extern void lbl_01ffd540();
// clang-format off
asm void func_01ff9928(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff994c
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff994c
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff994c
L_01ff994c:
    mov r4, #0x10
    bl func_01ff9298
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9988
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9988
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9988
L_01ff9988:
    mov r4, #0x10
    bl func_01ff92c4
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    stmfd sp!, {r11, ip}
    bl func_01ff97dc
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    mov r4, #0x10
    bl func_01ff9574
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    mov r4, #0x10
    mov r5, #0x10
    bl func_01ff85cc
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    mov r4, #0x10
    mov r5, #0x10
    bl func_01ff8628
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd540
    bl func_01ff9fa0
    ldmia r0, {r4, r5, r6, r7}
    add r4, r4, #0x800
    add r5, r5, #0x400
    add r6, r6, #0x82
    add r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    bl func_01ff9fa0
    ldmia r0, {r4, r5, r6, r7}
    sub r4, r4, #0x800
    sub r5, r5, #0x400
    sub r6, r6, #0x82
    sub r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    ldmfd sp!, {pc}
}
// clang-format on
