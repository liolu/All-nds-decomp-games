/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85cc();
extern void func_01ff8628();
extern void func_01ff9298();
extern void func_01ff92c4();
extern void func_01ff9574();
extern void func_01ff9c58();
extern void func_01ff9ca8();
extern void func_01ffa2d8();
extern void lbl_01ffd540();
// clang-format off
asm void func_01ff9d7c(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9da0
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9da0
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9da0
L_01ff9da0:
    mov r4, #0x8
    bl func_01ff9298
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ff9ddc
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ff9ddc
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ff9ddc
L_01ff9ddc:
    mov r4, #0x8
    bl func_01ff92c4
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    stmfd sp!, {r11, ip}
    bl func_01ff9c58
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x8
    bl func_01ff9574
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x10
    mov r5, #0x8
    bl func_01ff85cc
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x10
    mov r5, #0x8
    bl func_01ff8628
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b lbl_01ffd540
    bl func_01ffa2d8
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl func_01ffa2d8
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    b func_01ff9ca8
}
// clang-format on
