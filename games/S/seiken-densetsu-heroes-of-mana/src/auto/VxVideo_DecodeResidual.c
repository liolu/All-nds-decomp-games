/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
extern void VxVideo_ReadUE();
extern void VxVideo_DecodeResidual4x4();
// clang-format off
asm void VxVideo_DecodeResidual(void) {
    ldr r5, [r0, #-4]
    ldr r6, [r0, #12]
    ldr r7, [r0, #-8]
    ldr r8, [r0, #8]
    ldr r9, [r0, #4]
    ldr r10, [r0]
    add r5, r5, r9
    add r7, r7, r10
L_01ffd560:
    stmfd sp!, {r5, r6, r7, r8, r11, r12}
L_01ffd564:
    stmfd sp!, {r5, r6, r7, r8, r11}
    bl VxVideo_ReadUE
    sub r11, pc, #84
    ldrb r4, [r11, r6]
    mov r11, r7
    mov r12, r8
    tst r4, #1
    moveq r9, #0
    streqb r9, [r12]
    beq L_01ffd5b0
    stmfd sp!, {r4}
    ldrb r9, [r12, #-1]
    ldrb r10, [r12, #-65]
    add r10, r10, r9
    add r10, r10, #1
    mov r10, r10, lsr #1
    mov r4, #1
    bl VxVideo_DecodeResidual4x4
    ldmfd sp!, {r4}
L_01ffd5b0:
    add r11, r11, #4
    add r12, r12, #1
    tst r4, #2
    moveq r9, #0
    streqb r9, [r12]
    beq L_01ffd5ec
    stmfd sp!, {r4}
    ldrb r9, [r12, #-1]
    ldrb r10, [r12, #-65]
    add r10, r10, r9
    add r10, r10, #1
    mov r10, r10, lsr #1
    mov r4, #1
    bl VxVideo_DecodeResidual4x4
    ldmfd sp!, {r4}
L_01ffd5ec:
    add r11, r11, #1020
    add r12, r12, #64
    tst r4, #4
    moveq r9, #0
    streqb r9, [r12]
    beq L_01ffd628
    stmfd sp!, {r4}
    ldrb r9, [r12, #-1]
    ldrb r10, [r12, #-65]
    add r10, r10, r9
    add r10, r10, #1
    mov r10, r10, lsr #1
    mov r4, #1
    bl VxVideo_DecodeResidual4x4
    ldmfd sp!, {r4}
L_01ffd628:
    add r11, r11, #4
    add r12, r12, #1
    tst r4, #8
    moveq r9, #0
    streqb r9, [r12]
    beq L_01ffd664
    stmfd sp!, {r4}
    ldrb r9, [r12, #-1]
    ldrb r10, [r12, #-65]
    add r10, r10, r9
    add r10, r10, #1
    mov r10, r10, lsr #1
    mov r4, #1
    bl VxVideo_DecodeResidual4x4
    ldmfd sp!, {r4}
L_01ffd664:
    ldmia sp, {r11, r12}
    tst r4, #16
    moveq r9, #0
    streqb r9, [r12]
    beq L_01ffd6c8
    ldrb r9, [r12, #-1]
    ldrb r10, [r12, #-33]
    add r10, r10, r9
    add r10, r10, #1
    mov r10, r10, lsr #1
    stmfd sp!, {r10}
    mov r4, #2
    bl VxVideo_DecodeResidual4x4
    ldmfd sp!, {r10}
    ldrb r9, [r12]
    add r11, r11, #1
    mov r4, #2
    stmfd sp!, {r9}
    bl VxVideo_DecodeResidual4x4
    ldrb r10, [r12]
    ldmfd sp!, {r9}
    add r9, r9, r10
    add r9, r9, #1
    mov r9, r9, lsr #1
    strb r9, [r12]
L_01ffd6c8:
    ldmfd sp!, {r5, r6, r7, r8, r11}
    subs r11, r11, #8
    add r7, r7, #8
    add r5, r5, #8
    add r8, r8, #2
    add r6, r6, #1
    bne L_01ffd564
    ldmfd sp!, {r5, r6, r7, r8, r11, r12}
    add r7, r7, #2048
    add r8, r8, #130
    add r5, r5, #1024
    add r6, r6, #33
    subs r12, r12, #8
    bne L_01ffd560
    ldmfd sp!, {r11, r12, pc}
}
// clang-format on
