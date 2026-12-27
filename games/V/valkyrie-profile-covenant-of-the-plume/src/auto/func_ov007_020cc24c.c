/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc24c(void) {
    stmfd sp!, {r0, r1, r2, r3}
    add lr, r0, #0x1b4
    add r11, lr, #0x40
    ldmia lr!, {r0, r1, r2, r3}
    add r0, r0, #0x20
    mov ip, #4
L_020cc264:
    add r0, r0, r2
    sub r2, r0, r2, lsl #1
    rsb r8, r3, r1, asr #1
    add r9, r1, r3, asr #1
    sub r3, r0, r9
    add r0, r0, r9
    add r1, r2, r8
    sub r2, r2, r8
    str r3, [r11, #0x30]
    str r2, [r11, #0x20]
    str r1, [r11, #0x10]
    str r0, [r11], #4
    subs ip, ip, #1
    ldmneia lr!, {r0, r1, r2, r3}
    bne L_020cc264
    sub r11, r11, #0x10
    ldr lr, [sp, #0x14]
    mov ip, #4
    ldr r8, [r11, #-0x1b0]
L_020cc2b0:
    ldmia r11!, {r0, r1, r2, r3}
    add r0, r0, r2
    sub r2, r0, r2, lsl #1
    rsb r9, r3, r1, asr #1
    add r10, r1, r3, asr #1
    sub r3, r0, r10
    add r0, r0, r10
    add r1, r2, r9
    sub r2, r2, r9
    ldrb r4, [lr]
    ldrb r5, [lr, #1]
    ldrb r6, [lr, #2]
    ldrb r7, [lr, #3]
    add r4, r4, r0, asr #6
    add r5, r5, r1, asr #6
    add r6, r6, r2, asr #6
    add r7, r7, r3, asr #6
    ldrb r4, [r8, r4]
    ldrb r5, [r8, r5]
    ldrb r6, [r8, r6]
    ldrb r7, [r8, r7]
    strb r7, [lr, #3]
    strb r6, [lr, #2]
    strb r5, [lr, #1]
    strb r4, [lr], #0x100
    subs ip, ip, #1
    bne L_020cc2b0
    ldmfd sp!, {r0, r1, r2, r3, r10, r11, ip, pc}
}
// clang-format on
