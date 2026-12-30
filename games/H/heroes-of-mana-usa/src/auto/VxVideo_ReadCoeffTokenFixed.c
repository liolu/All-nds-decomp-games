/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
void VxVideo_ReadCoeffTokenFixed(void);
extern unsigned char data_027e00cc[];
extern unsigned char data_027e01a8[];
extern unsigned char data_027e0060[];
extern unsigned char data_027e00ac[];
extern void VxVideo_RefillBits();
void VxVideo_ReadRunBeforeLong(void);
void VxVideo_ReadTotalZeros(void);
void VxVideo_ReadCoeffLevel(void);
void VxVideo_NextCoeff(void);
void VxVideo_SkipRunBits(void);
void VxVideo_InsertZeroRun(void);
void VxVideo_ReadTrailingOne(void);
void VxVideo_ReadLevelEscape(void);
void VxVideo_DequantIdctAdd(void);
// clang-format off
asm void VxVideo_ReadCoeffTokenFixed(void) {
    mov r4, r3, lsr #26
    mov r3, r3, lsl #6
    subs r2, r2, #6
    bllt VxVideo_RefillBits
    and r5, r4, #3
    mov r4, r4, lsr #2
    add r4, r4, #1
    cmp r5, r4
    movgt r4, #0
    strb r4, [r12]
    ldmgtfd sp!, {r4, r12, pc}
    b VxVideo_ReadTotalZeros
}

asm void VxVideo_ReadRunBeforeLong(void) {
    clz r9, r3
    add r9, r9, #1
    cmp r9, #4
    addge r8, r9, #3
    bge VxVideo_SkipRunBits
    mov r8, r3, lsr #29
    rsb r8, r8, #7
    mov r3, r3, lsl #3
    subs r2, r2, #3
    b VxVideo_InsertZeroRun
}

asm void VxVideo_DecodeResidual4x4(void) {
    stmfd sp!, {r4, r12, lr}
    cmp r10, #8
    bge VxVideo_ReadCoeffTokenFixed
    ldr r9, [pc, #1536]
    mov r4, r3
    add r10, r10, r9
    ldrb r7, [r10, #8]
    ldrb r6, [r10]
    add r7, r7, r9
    ldr r9, [pc, #1516]
    mov r5, r4, lsr #28
    add r10, r9, r6, lsl #4
    ldrsb r6, [r10, r5]
    cmp r6, #0
    bge L_01ffd7b0
    mov r4, r4, lsl #4
    sub r10, r9, r6, lsl #4
    mov r5, r4, lsr #28
    ldrsb r6, [r10, r5]
    cmp r6, #0
    bge L_01ffd7b0
    mov r4, r4, lsl #4
    sub r10, r9, r6, lsl #4
    mov r5, r4, lsr #28
    ldrsb r6, [r10, r5]
    cmp r6, #0
    bge L_01ffd7b0
    mov r4, r4, lsl #4
    sub r10, r9, r6, lsl #4
    mov r5, r4, lsr #28
    ldrsb r6, [r10, r5]
L_01ffd7b0:
    ldrb r8, [r7, r6]
    and r5, r6, #3
    mov r3, r3, lsl r8
    subs r2, r2, r8
    bllt VxVideo_RefillBits
    movs r4, r6, lsr #2
    strb r4, [r12]
    ldmeqfd sp!, {r4, r12, pc}
}

asm void VxVideo_ReadTotalZeros(void) {
    sub r7, sp, #64
    cmp r4, #16
    moveq r6, #0
    beq L_01ffd830
    ldr r9, [pc, #1384]
    sub r10, r4, #1
    ldrb r8, [r9, r10]
    add r10, r10, #4
    ldr r9, [r9, r10, lsl #2]
    rsb r10, r8, #32
    mov r8, r3, lsr r10
    add r8, r8, #16
    ldrb r6, [r9, r8]
    ldrb r8, [r9, r6]
    mov r3, r3, lsl r8
    subs r2, r2, r8
    bllt VxVideo_RefillBits
    add r9, r4, r6
    rsbs r9, r9, #16
    beq L_01ffd830
    mov r10, #0
L_01ffd824:
    str r10, [r7, #-4]!
    subs r9, r9, #1
    bne L_01ffd824
L_01ffd830:
    mov r12, #0
}

asm void VxVideo_ReadCoeffLevel(void) {
    subs r5, r5, #1
    bge VxVideo_ReadTrailingOne
    clz r8, r3
    mov r3, r3, lsl r8
    add r3, r3, r3
    sub r2, r2, r8
    subs r2, r2, #1
    bllt VxVideo_RefillBits
    cmp r8, #15
    beq VxVideo_ReadLevelEscape
    rsb r9, r12, #32
    mov r9, r3, lsr r9
    add r9, r9, r8, lsl r12
    sub r8, pc, #428
    ldr r8, [r8, r12, lsl #2]
    add r10, r12, #1
    cmp r9, r8
    addgt r12, r12, #1
    movs r3, r3, lsl r10
    add r9, r9, #1
    rsbcs r9, r9, #0
    str r9, [r7, #-4]!
    subs r2, r2, r10
    bllt VxVideo_RefillBits
}

asm void VxVideo_NextCoeff(void) {
    subs r4, r4, #1
    beq VxVideo_DequantIdctAdd
    subs r10, r6, #1
    blt VxVideo_ReadCoeffLevel
    cmp r10, #6
    bge VxVideo_ReadRunBeforeLong
    ldr r9, [pc, #1184]
    ldrb r8, [r9, r10]
    add r10, r10, #2
    ldr r9, [r9, r10, lsl #2]
    rsb r10, r8, #32
    mov r8, r3, lsr r10
    add r8, r8, #16
    ldrb r8, [r9, r8]
    ldrb r9, [r9, r8]
}

asm void VxVideo_SkipRunBits(void) {
    mov r3, r3, lsl r9
    subs r2, r2, r9
}

asm void VxVideo_InsertZeroRun(void) {
    bllt VxVideo_RefillBits
    cmp r8, #0
    beq VxVideo_ReadCoeffLevel
    sub r6, r6, r8
    mov r9, #0
L_01ffd8ec:
    str r9, [r7, #-4]!
    subs r8, r8, #1
    bne L_01ffd8ec
    b VxVideo_ReadCoeffLevel
}

asm void VxVideo_ReadTrailingOne(void) {
    adds r3, r3, r3
    mvncs r10, #0
    movcc r10, #1
    str r10, [r7, #-4]!
    subs r2, r2, #1
    bllt VxVideo_RefillBits
    b VxVideo_NextCoeff
}

asm void VxVideo_ReadLevelEscape(void) {
    mov r9, r3, lsr #21
    mov r8, #15
    add r9, r9, r8, lsl r12
    sub r8, pc, #616
    ldr r8, [r8, r12, lsl #2]
    cmp r9, r8
    addgt r12, r12, #1
    movs r3, r3, lsl #12
    add r9, r9, #1
    rsbcs r9, r9, #0
    str r9, [r7, #-4]!
    subs r2, r2, #12
    bllt VxVideo_RefillBits
    b VxVideo_NextCoeff
}

asm void VxVideo_DequantIdctAdd(void) {
    cmp r6, #0
    beq L_01ffd968
    mov r9, #0
L_01ffd95c:
    str r9, [r7, #-4]!
    subs r6, r6, #1
    bne L_01ffd95c
L_01ffd968:
    ldr r5, [r0, #20]
    ldr r4, [r7]
    ldr r12, [r7, #12]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    add r6, r9, r10
    sub r8, r9, r10
    ldr r5, [r0, #36]
    ldr r4, [r7, #8]
    ldr r12, [r7, #36]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    rsb r4, r10, r9, asr #1
    add r12, r9, r10, asr #1
    add r9, r6, r12
    add r10, r8, r4
    str r9, [r7, #64]
    str r10, [r7, #80]
    sub r9, r8, r4
    sub r10, r6, r12
    str r9, [r7, #96]
    str r10, [r7, #112]
    ldr r5, [r0, #24]
    ldr r4, [r7, #4]
    ldr r12, [r7, #32]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    add r6, r9, r10
    sub r8, r9, r10
    ldr r5, [r0, #40]
    ldr r4, [r7, #16]
    ldr r12, [r7, #40]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    rsb r4, r10, r9, asr #1
    add r12, r9, r10, asr #1
    add r9, r6, r12
    add r10, r8, r4
    str r9, [r7, #68]
    str r10, [r7, #84]
    sub r9, r8, r4
    sub r10, r6, r12
    str r9, [r7, #100]
    str r10, [r7, #116]
    ldr r5, [r0, #28]
    ldr r4, [r7, #20]
    ldr r12, [r7, #44]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    add r6, r9, r10
    sub r8, r9, r10
    ldr r5, [r0, #44]
    ldr r4, [r7, #28]
    ldr r12, [r7, #56]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    rsb r4, r10, r9, asr #1
    add r12, r9, r10, asr #1
    add r9, r6, r12
    add r10, r8, r4
    str r9, [r7, #72]
    str r10, [r7, #88]
    sub r9, r8, r4
    sub r10, r6, r12
    str r9, [r7, #104]
    str r10, [r7, #120]
    ldr r5, [r0, #32]
    ldr r4, [r7, #24]
    ldr r12, [r7, #52]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    add r6, r9, r10
    sub r8, r9, r10
    ldr r5, [r0, #48]
    ldr r4, [r7, #48]
    ldr r12, [r7, #60]
    smulbb r9, r4, r5
    smulbb r10, r12, r5
    rsb r4, r10, r9, asr #1
    add r12, r9, r10, asr #1
    add r9, r6, r12
    add r10, r8, r4
    str r9, [r7, #76]
    str r10, [r7, #92]
    sub r9, r8, r4
    sub r10, r6, r12
    str r9, [r7, #108]
    str r10, [r7, #124]
    add r7, r7, #64
    ldr r12, [sp]
    ldmia r7!, {r4, r5, r6, r8}
    add r9, r4, r6
    sub r10, r4, r6
    rsb r4, r8, r5, asr #1
    add r6, r5, r8, asr #1
    ldrb r8, [r11]
    add r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    add r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    add r11, r11, #256
    sub r11, r11, r12, lsl #2
    ldmia r7!, {r4, r5, r6, r8}
    add r9, r4, r6
    sub r10, r4, r6
    rsb r4, r8, r5, asr #1
    add r6, r5, r8, asr #1
    ldrb r8, [r11]
    add r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    add r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    add r11, r11, #256
    sub r11, r11, r12, lsl #2
    ldmia r7!, {r4, r5, r6, r8}
    add r9, r4, r6
    sub r10, r4, r6
    rsb r4, r8, r5, asr #1
    add r6, r5, r8, asr #1
    ldrb r8, [r11]
    add r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    add r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    add r11, r11, #256
    sub r11, r11, r12, lsl #2
    ldmia r7!, {r4, r5, r6, r8}
    add r9, r4, r6
    sub r10, r4, r6
    rsb r4, r8, r5, asr #1
    add r6, r5, r8, asr #1
    ldrb r8, [r11]
    add r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    add r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r10, r4
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    ldrb r8, [r11]
    sub r5, r9, r6
    add r5, r5, #32
    adds r8, r8, r5, asr #6
    movlt r8, #0
    cmp r8, #255
    movgt r8, #255
    strb r8, [r11], r12
    add r11, r11, #256
    sub r11, r11, r12, lsl #2
    sub r11, r11, #1024
    ldmfd sp!, {r4, r12, pc}
    dcd data_027e00cc
    dcd data_027e01a8
    dcd data_027e0060
    dcd data_027e00ac
}
// clang-format on
