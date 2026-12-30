/* compiler: 2.0/sp1p5 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxAudio_LpcSynthesis(void) {
    stmfd sp!, {r1, r3, r4, lr}
    add lr, r1, #0x78
    ldr r1, [r1, #0x74]
L_01ffe704:
    str r2, [sp, #-4]!
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x1c]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x18]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x14]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x10]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0xc]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x8]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x4]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x0]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x0]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x0]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x1c]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x18]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x14]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x10]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0xc]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x8]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x4]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x4]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x4]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x0]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x1c]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x18]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x14]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x10]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0xc]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x8]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x8]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x8]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x4]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x0]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x1c]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x18]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x14]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x10]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0xc]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0xc]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0xc]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x8]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x4]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x0]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x1c]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x18]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x14]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x10]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x10]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x10]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0xc]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x8]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x4]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x0]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x1c]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x18]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x14]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x14]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x14]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x10]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0xc]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0x8]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x4]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x0]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x1c]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x18]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x18]
    str r4, [r1], #0x4
    ldr r4, [r0], #0x4
    ldr r3, [lr, #0x18]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x14]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x10]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0xc]
    mla r4, r7, r3, r4
    ldr r3, [lr, #0x8]
    mla r4, r8, r2, r4
    ldr r2, [lr, #0x4]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x0]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x1c]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x1c]
    str r4, [r1], #0x4
    ldr r2, [sp], #4
    subs r2, r2, #0x8
    bne L_01ffe704
    ldr r4, [sp, #0x0]
    str r1, [r4, #0x74]
    ldmfd sp!, {r1, r3, r4, pc}
}
// clang-format on
