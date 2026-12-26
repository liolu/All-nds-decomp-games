/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff858c();
extern void func_01ff85e8();
extern void func_01ffa70c();
extern void func_01ffa738();
extern void func_01ffa98c();
extern void func_01ffb0e0();
extern void func_01ffb130();
extern void func_01ffb698();
extern void lbl_01ffd500();
// clang-format off
asm void func_01ffb1f0(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb214
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb214
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb214
L_01ffb214:
    mov r4, #0x8
    bl func_01ffa70c
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb250
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb250
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb250
L_01ffb250:
    mov r4, #0x8
    bl func_01ffa738
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    stmfd sp!, {r11, ip}
    bl func_01ffb0e0
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x8
    bl func_01ffa98c
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x8
    mov r5, #0x8
    bl func_01ff858c
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    mov r4, #0x8
    mov r5, #0x8
    bl func_01ff85e8
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd500
    bl func_01ffb698
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl func_01ffb698
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    b func_01ffb130
}
// clang-format on
