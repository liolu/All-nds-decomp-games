/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c2194(void) {
    stmfd sp!, {r1, r3, r4, lr}
    add lr, r1, #0x78
    ldr r1, [r1, #0x74]
L_020c21a0:
    str r2, [sp, #-4]!
    ldr r4, [r0], #4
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
    ldr r2, [lr, #8]
    mla r4, r9, r3, r4
    ldr r3, [lr, #4]
    mla r4, r10, r2, r4
    ldr r2, [lr]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr]
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr]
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
    ldr r3, [lr, #8]
    mla r4, r10, r2, r4
    ldr r2, [lr, #4]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #4]
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #4]
    mov r4, r4, lsl #0xe
    ldr r2, [lr]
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
    ldr r2, [lr, #8]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #8]
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #8]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #4]
    mla r4, r5, r3, r4
    ldr r3, [lr]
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
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #0xc]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #8]
    mla r4, r5, r3, r4
    ldr r3, [lr, #4]
    mla r4, r6, r2, r4
    ldr r2, [lr]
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
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #0x10]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0xc]
    mla r4, r5, r3, r4
    ldr r3, [lr, #8]
    mla r4, r6, r2, r4
    ldr r2, [lr, #4]
    mla r4, r7, r3, r4
    ldr r3, [lr]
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
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #0x14]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x10]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0xc]
    mla r4, r6, r2, r4
    ldr r2, [lr, #8]
    mla r4, r7, r3, r4
    ldr r3, [lr, #4]
    mla r4, r8, r2, r4
    ldr r2, [lr]
    mla r4, r9, r3, r4
    ldr r3, [lr, #0x1c]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x18]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x18]
    str r4, [r1], #4
    ldr r4, [r0], #4
    ldr r3, [lr, #0x18]
    mov r4, r4, lsl #0xe
    ldr r2, [lr, #0x14]
    mla r4, r5, r3, r4
    ldr r3, [lr, #0x10]
    mla r4, r6, r2, r4
    ldr r2, [lr, #0xc]
    mla r4, r7, r3, r4
    ldr r3, [lr, #8]
    mla r4, r8, r2, r4
    ldr r2, [lr, #4]
    mla r4, r9, r3, r4
    ldr r3, [lr]
    mla r4, r10, r2, r4
    ldr r2, [lr, #0x1c]
    mla r4, r11, r3, r4
    mla r4, ip, r2, r4
    mov r4, r4, asr #0xe
    str r4, [lr, #0x1c]
    str r4, [r1], #4
    ldr r2, [sp], #0x4
    subs r2, r2, #8
    bne L_020c21a0
    ldr r4, [sp]
    str r1, [r4, #0x74]
    ldmfd sp!, {r1, r3, r4, pc}
}
// clang-format on
