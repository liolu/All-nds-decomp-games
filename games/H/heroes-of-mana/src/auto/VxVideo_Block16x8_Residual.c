/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPredByMode();
extern void VxVideo_IntraPred4x4Block();
extern void VxVideo_MotionCopy16();
extern void VxVideo_MotionCopy16Delta();
extern void VxVideo_MotionCopy16Offset();
extern void VxVideo_PredPlane16x8();
extern void VxVideo_Block16x8_ClearNnz();
extern void VxVideo_Block16x4_DecodeBlock();
extern void VxVideo_DecodeResidual();
// clang-format off
asm void VxVideo_Block16x8_Residual(void) {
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
    bl VxVideo_MotionCopy16
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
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
    bl VxVideo_MotionCopy16Delta
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane16x8
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
    mov r4, #0x8
    bl VxVideo_MotionCopy16Offset
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
    mov r4, #0x10
    mov r5, #0x8
    bl VxVideo_IntraPredByMode
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
    mov r4, #0x10
    mov r5, #0x8
    bl VxVideo_IntraPred4x4Block
    stmfd sp!, {r11, ip}
    mov r11, #0x10
    mov ip, #0x8
    b VxVideo_DecodeResidual
    bl VxVideo_Block16x4_DecodeBlock
    ldmia r0, {r4, r5}
    add r4, r4, #0x400
    add r5, r5, #0x200
    stmia r0, {r4, r5}
    bl VxVideo_Block16x4_DecodeBlock
    ldmia r0, {r4, r5}
    sub r4, r4, #0x400
    sub r5, r5, #0x200
    stmia r0, {r4, r5}
    b VxVideo_Block16x8_ClearNnz
}
// clang-format on
