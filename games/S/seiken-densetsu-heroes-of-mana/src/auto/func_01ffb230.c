/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff85cc();
extern void func_01ff8628();
extern void func_01ffa74c();
extern void func_01ffa778();
extern void func_01ffa9cc();
extern void func_01ffb120();
extern void func_01ffb170();
extern void func_01ffb6d8();
extern void lbl_01ffd540();
// clang-format off
asm void func_01ffb230(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb254
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb254
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb254
L_01ffb254:
    mov r4, #0x8
    bl func_01ffa74c
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffb290
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffb290
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffb290
L_01ffb290:
    mov r4, #0x8
    bl func_01ffa778
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    stmfd sp!, {r11, ip}
    bl func_01ffb120
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x8
    bl func_01ffa9cc
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x8
    mov r5, #0x8
    bl func_01ff85cc
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    mov r4, #0x8
    mov r5, #0x8
    bl func_01ff8628
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x8
    b lbl_01ffd540
    bl func_01ffb6d8
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl func_01ffb6d8
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    b func_01ffb170
}
// clang-format on
