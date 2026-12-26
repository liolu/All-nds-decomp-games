/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff858c();
extern void func_01ff85e8();
extern void func_01ff9258();
extern void func_01ff9284();
extern void func_01ff9534();
extern void func_01ff979c();
extern void func_01ff9f60();
extern void lbl_01ffd500();
// clang-format off
asm void func_01ff98e8(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff990c
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff990c
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff990c
L_01ff990c:
    mov r4, #0x10
    bl func_01ff9258
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9948
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9948
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9948
L_01ff9948:
    mov r4, #0x10
    bl func_01ff9284
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    stmfd sp!, {r11, ip}
    bl func_01ff979c
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    mov r4, #0x10
    bl func_01ff9534
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    mov r4, #0x10
    mov r5, #0x10
    bl func_01ff858c
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    mov r4, #0x10
    mov r5, #0x10
    bl func_01ff85e8
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x10
    b lbl_01ffd500
    bl func_01ff9f60
    ldmia r0, {r4, r5, r6, r7}
    add r4, r4, #0x800
    add r5, r5, #0x400
    add r6, r6, #0x82
    add r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    bl func_01ff9f60
    ldmia r0, {r4, r5, r6, r7}
    sub r4, r4, #0x800
    sub r5, r5, #0x400
    sub r6, r6, #0x82
    sub r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    ldmfd sp!, {pc}
}
// clang-format on
