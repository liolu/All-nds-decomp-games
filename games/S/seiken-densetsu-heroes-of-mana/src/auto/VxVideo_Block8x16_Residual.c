/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_IntraPredByMode();
extern void VxVideo_IntraPred4x4Block();
extern void VxVideo_MotionCopy8();
extern void VxVideo_MotionCopy8Delta();
extern void VxVideo_MotionCopy8Offset();
extern void VxVideo_PredPlane8x16();
extern void VxVideo_Block8x8_DecodeBlock();
extern void VxVideo_DecodeResidual();
// clang-format off
asm void VxVideo_Block8x16_Residual(void) {
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffad7c
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffad7c
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffad7c
L_01ffad7c:
    mov r4, #0x10
    bl VxVideo_MotionCopy8
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    ldr r5, [r0, #-0x20]
    ldr r6, [r0, #-0x1c]
    b L_01ffadb8
    ldr r5, [r0, #-0x18]
    ldr r6, [r0, #-0x14]
    b L_01ffadb8
    ldr r5, [r0, #-0x10]
    ldr r6, [r0, #-0xc]
    b L_01ffadb8
L_01ffadb8:
    mov r4, #0x10
    bl VxVideo_MotionCopy8Delta
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    stmfd sp!, {r11, ip}
    bl VxVideo_PredPlane8x16
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    mov r4, #0x10
    bl VxVideo_MotionCopy8Offset
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    mov r4, #0x8
    mov r5, #0x10
    bl VxVideo_IntraPredByMode
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    mov r4, #0x8
    mov r5, #0x10
    bl VxVideo_IntraPred4x4Block
    stmfd sp!, {r11, ip}
    mov r11, #0x8
    mov ip, #0x10
    b VxVideo_DecodeResidual
    bl VxVideo_Block8x8_DecodeBlock
    ldmia r0, {r4, r5, r6, r7}
    add r4, r4, #0x800
    add r5, r5, #0x400
    add r6, r6, #0x82
    add r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    bl VxVideo_Block8x8_DecodeBlock
    ldmia r0, {r4, r5, r6, r7}
    sub r4, r4, #0x800
    sub r5, r5, #0x400
    sub r6, r6, #0x82
    sub r7, r7, #0x21
    stmia r0, {r4, r5, r6, r7}
    ldmfd sp!, {pc}
}
// clang-format on
