/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff858c();
extern void func_01ff85e8();
extern void func_01ff9258();
extern void func_01ff9284();
extern void func_01ff9534();
extern void func_01ff9c18();
extern void func_01ff9c68();
extern void func_01ffa298();
extern void lbl_01ffd500();
// clang-format off
asm void func_01ff9d3c(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9d60
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9d60
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9d60
L_01ff9d60:
    mov r4, #0x8
    bl func_01ff9258
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9d9c
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9d9c
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9d9c
L_01ff9d9c:
    mov r4, #0x8
    bl func_01ff9284
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    stmfd sp!, {r11, ip}
    bl func_01ff9c18
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x8
    bl func_01ff9534
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x10
    mov r5, #0x8
    bl func_01ff858c
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x10
    mov r5, #0x8
    bl func_01ff85e8
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd500
    bl func_01ffa298
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl func_01ffa298
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    b func_01ff9c68
}
// clang-format on
