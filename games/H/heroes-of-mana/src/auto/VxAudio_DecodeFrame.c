/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void VxAudio_ClearExcitation();
extern void VxAudio_CopyPitchPrediction();
extern void VxAudio_AddPulses();
extern void VxAudio_AddPulses3Bit();
extern void VxAudio_DecodeLpcCoefs();
extern void VxAudio_LpcSynthesis();
extern void VxAudio_SynthesizeInterpolated();
extern void VxAudio_ResetState();
// clang-format off
asm void VxAudio_DecodeFrame(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    mov r1, r0
    ldr r0, [r0, #0x0]
    ldrh r5, [r0], #0x2
    mov r6, r5, lsr #0x9
    cmp r6, #0x7f
    bleq L_01ffeb7c
    blne L_01ffebbc
    ldr r7, [r1, #0x6c]
    eor r7, r7, #0x1
    str r7, [r1, #0x6c]
    ldr r2, [r1, #0x4]
    mov r0, #0x80
    ldr r5, =0x7fff
    ldr r6, =0xffff8000
L_01ffeac4:
    ldr r7, [r4], #0x4
    cmp r7, r5
    movgt r7, r5
    cmp r7, r6
    movlt r7, r6
    strh r7, [r2], #0x2
    subs r0, r0, #0x1
    bne L_01ffeac4
    ldrb r0, [r1, #0x73]
    add r2, pc, #0xe
    ldrb r0, [r2, r0]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    mov pc, lr
    dcd 0x10040c05
    dcd 0x0e141403
    dcd 0x00000a0c
L_01ffeb04:
    stmfd sp!, {r1, lr}
    add ip, r1, #0x70
    mov r6, r5, lsr #0x6
    and r6, r6, #0x7
    and r5, r5, #0x3f
    strb r5, [ip], #0x1
    ldrh r5, [r0], #0x2
    add r8, r1, #0x14c0
    mov r7, r5, lsr #0xe
    and r7, r7, #0x3
    add r6, r8, r6, lsl #0x1
    ldrsh r8, [r6, #0x0]
    ldr r6, [r1, #0x68]
    mov r11, r5, lsr #0xc
    mul r6, r8, r6
    mov r10, r5, lsr #0x6
    mov r6, r6, asr #0xd
    str r6, [r1, #0x68]
    and r10, r10, #0x3f
    strb r10, [ip], #0x1
    and r5, r5, #0x3f
    strb r5, [ip, #0x0]
    ands r11, r11, #0x3
    strb r11, [r1, #0x73]
    beq VxAudio_AddPulses3Bit
    sub r10, pc, #0x7a
    add r10, r10, r11, lsl #0x1
    ldrb r8, [r10, #0x0]
    ldrb r9, [r10, #0x1]
    b VxAudio_AddPulses
L_01ffeb7c:
    stmfd sp!, {r1, lr}
    bl VxAudio_ResetState
    add r4, r1, #0xc0
    add r3, r4, #0x400
    bl VxAudio_ClearExcitation
    bl L_01ffeb04
    add r2, r1, #0x8c0
    add r2, r2, #0xc10
    bl VxAudio_DecodeLpcCoefs
    add r2, r1, #0x48
    stmia r2, {r5, r6, r7, r8, r9, r10, r11, ip}
    str r4, [r1, #0x74]
    add r0, r3, #0x200
    mov r2, #0x80
    bl VxAudio_LpcSynthesis
    ldmfd sp!, {r1, pc}
L_01ffebbc:
    stmfd sp!, {r1, lr}
    mov r7, #0x400
    ldr r2, [r1, #0x6c]
    add r8, r1, #0xc0
    mla r3, r2, r7, r8
    eor r2, r2, #0x1
    mla r4, r2, r7, r8
    mov r8, r3
    add r7, r4, #0x200
    mov r2, #0x20
L_01ffebe4:
    ldmia r7!, {r9, r10, r11, ip}
    stmia r8!, {r9, r10, r11, ip}
    subs r2, r2, #0x1
    bne L_01ffebe4
    cmp r6, #0x7e
    bleq VxAudio_ClearExcitation
    blne VxAudio_CopyPitchPrediction
    bl L_01ffeb04
    add r2, r1, #0x8
    bl VxAudio_DecodeLpcCoefs
    bl VxAudio_SynthesizeInterpolated
    ldmfd sp!, {r1, pc}
}
// clang-format on
