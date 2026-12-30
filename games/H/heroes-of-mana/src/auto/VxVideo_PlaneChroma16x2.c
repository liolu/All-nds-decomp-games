/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_ReadSE();
// clang-format off
asm void VxVideo_PlaneChroma16x2(void) {
    stmfd sp!, {lr}
    ldrb r9, [r4, #-0xf2]
    ldrb r10, [r4, #-0x2]
    add r9, r9, r10
    add r9, r9, #0x1
    mov r5, r9, lsr #0x1
    bl VxVideo_ReadSE
    add r6, r5, r6, lsl #0x1
    strb r6, [r4, #0xe]
    ldrb r7, [r4, #-0x2]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0x6]
    ldrb r7, [r4, #-0x2]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0x2]
    ldrb r7, [r4, #-0x2]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0x0]
    ldrb r6, [r4, #0x6]
    ldrb r7, [r4, #0x2]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0x4]
    ldrb r6, [r4, #0xe]
    ldrb r7, [r4, #0x6]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0xa]
    ldrb r7, [r4, #0x6]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0x8]
    ldrb r6, [r4, #0xe]
    ldrb r7, [r4, #0xa]
    add r7, r7, r6
    mov r6, r7, asr #0x1
    strb r6, [r4, #0xc]
    ldmfd sp!, {pc}
}
// clang-format on
