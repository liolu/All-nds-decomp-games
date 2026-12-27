/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc080(void) {
    stmfd sp!, {r0, r1, r2, r3}
    add lr, r0, #0x1b4
    ldmia lr, {r8, r9}
    ldr r10, [lr, #0x20]
    add r8, r8, #0x20
    add r7, r9, r9, asr #1
    mov r11, r7, asr #2
    rsb r3, r9, #0
    add r3, r9, r3, asr #2
    add r5, r9, r9, asr #2
    add r0, r8, r7
    sub r7, r8, r7
    add r1, r8, r5
    sub r6, r8, r5
    add r2, r8, r3
    sub r5, r8, r3
    add r3, r8, r11
    sub r4, r8, r11
    stmia lr, {r0, r1, r2, r3, r4, r5, r6, r7}
    add r7, r10, r10, asr #1
    mov r1, r7, asr #2
    rsb r3, r10, #0
    add r3, r10, r3, asr #2
    add r5, r10, r10, asr #2
    ldr r11, [sp, #0x14]
    mov ip, #8
    ldr r8, [lr, #-0x170]
L_020cc0ec:
    ldr r0, [lr], #4
    ldrb r9, [r11]
    ldrb r10, [r11, #1]
    add r2, r0, r7
    add r9, r9, r2, asr #6
    ldrb r9, [r8, r9]
    ldrb r4, [r11, #2]
    add r2, r0, r5
    add r10, r10, r2, asr #6
    ldrb r10, [r8, r10]
    strb r9, [r11]
    ldrb r6, [r11, #3]
    add r2, r0, r3
    add r4, r4, r2, asr #6
    ldrb r4, [r8, r4]
    strb r10, [r11, #1]
    ldrb r9, [r11, #4]
    add r2, r0, r1
    add r6, r6, r2, asr #6
    ldrb r6, [r8, r6]
    strb r4, [r11, #2]
    ldrb r10, [r11, #5]
    sub r2, r0, r1
    add r9, r9, r2, asr #6
    ldrb r9, [r8, r9]
    strb r6, [r11, #3]
    ldrb r4, [r11, #6]
    sub r2, r0, r3
    add r10, r10, r2, asr #6
    ldrb r10, [r8, r10]
    strb r9, [r11, #4]
    ldrb r6, [r11, #7]
    sub r2, r0, r5
    add r4, r4, r2, asr #6
    ldrb r4, [r8, r4]
    strb r10, [r11, #5]
    sub r2, r0, r7
    add r6, r6, r2, asr #6
    ldrb r6, [r8, r6]
    strb r4, [r11, #6]
    subs ip, ip, #1
    strb r6, [r11, #7]
    add r11, r11, #0x100
    bne L_020cc0ec
    ldmfd sp!, {r0, r1, r2, r3, r10, r11, ip, pc}
}
// clang-format on
