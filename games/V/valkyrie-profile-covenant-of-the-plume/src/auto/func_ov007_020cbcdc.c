/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cbcdc(void) {
    stmfd sp!, {r0, r1, r2, r3}
    add lr, r0, #0x1b4
    add r11, lr, #0x100
    ldmia lr!, {r0, r1, r2, r3, r4, r5, r6, r7}
    add r0, r0, #0x20
    mov ip, #8
L_020cbcf4:
    add r8, r0, r4
    sub r9, r0, r4
    add r0, r2, r6, asr #1
    rsb r4, r6, r2, asr #1
    add r2, r9, r4
    sub r4, r9, r4
    sub r6, r8, r0
    add r0, r8, r0
    add r8, r1, r7
    sub r8, r8, r3
    sub r8, r8, r3, asr #1
    sub r9, r7, r1
    add r9, r9, r5
    add r9, r9, r5, asr #1
    add r7, r7, r7, asr #1
    sub r7, r5, r7
    sub r7, r7, r3
    add r3, r3, r5
    add r3, r3, r1
    add r3, r3, r1, asr #1
    add r1, r7, r3, asr #2
    sub r7, r3, r7, asr #2
    add r3, r8, r9, asr #2
    rsb r5, r9, r8, asr #2
    add r0, r0, r7
    sub r7, r0, r7, lsl #1
    add r8, r2, r5
    sub r9, r2, r5
    add r2, r4, r3
    sub r5, r4, r3
    add r3, r6, r1
    sub r4, r6, r1
    mov r1, r8
    mov r6, r9
    str r7, [r11, #0xe0]
    str r6, [r11, #0xc0]
    str r5, [r11, #0xa0]
    str r4, [r11, #0x80]
    str r3, [r11, #0x60]
    str r2, [r11, #0x40]
    str r1, [r11, #0x20]
    str r0, [r11], #4
    subs ip, ip, #1
    ldmneia lr!, {r0, r1, r2, r3, r4, r5, r6, r7}
    bne L_020cbcf4
    sub r11, r11, #0x20
    ldr lr, [sp, #0x14]
    mov ip, #8
    ldr r8, [r11, #-0x270]
L_020cbdb8:
    ldmia r11!, {r0, r1, r2, r3, r4, r5, r6, r7}
    add r9, r0, r4
    sub r10, r0, r4
    add r0, r2, r6, asr #1
    rsb r4, r6, r2, asr #1
    add r2, r10, r4
    sub r4, r10, r4
    sub r6, r9, r0
    add r0, r9, r0
    add r9, r1, r7
    sub r9, r9, r3
    sub r9, r9, r3, asr #1
    sub r10, r7, r1
    add r10, r10, r5
    add r10, r10, r5, asr #1
    add r7, r7, r7, asr #1
    sub r7, r5, r7
    sub r7, r7, r3
    add r3, r3, r5
    add r3, r3, r1
    add r3, r3, r1, asr #1
    add r1, r7, r3, asr #2
    sub r7, r3, r7, asr #2
    add r3, r9, r10, asr #2
    rsb r5, r10, r9, asr #2
    add r0, r0, r7
    sub r7, r0, r7, lsl #1
    add r9, r2, r5
    sub r10, r2, r5
    add r2, r4, r3
    sub r5, r4, r3
    add r3, r6, r1
    sub r4, r6, r1
    mov r1, r9
    mov r6, r10
    ldrb r9, [lr]
    ldrb r10, [lr, #1]
    add r9, r9, r0, asr #6
    ldrb r9, [r8, r9]
    ldrb r0, [lr, #2]
    add r10, r10, r1, asr #6
    ldrb r10, [r8, r10]
    strb r9, [lr]
    ldrb r1, [lr, #3]
    add r0, r0, r2, asr #6
    ldrb r0, [r8, r0]
    strb r10, [lr, #1]
    ldrb r2, [lr, #4]
    add r1, r1, r3, asr #6
    ldrb r1, [r8, r1]
    strb r0, [lr, #2]
    ldrb r3, [lr, #5]
    add r2, r2, r4, asr #6
    ldrb r2, [r8, r2]
    strb r1, [lr, #3]
    ldrb r4, [lr, #6]
    add r3, r3, r5, asr #6
    ldrb r3, [r8, r3]
    strb r2, [lr, #4]
    ldrb r5, [lr, #7]
    add r4, r4, r6, asr #6
    ldrb r4, [r8, r4]
    strb r3, [lr, #5]
    add r5, r5, r7, asr #6
    ldrb r5, [r8, r5]
    strb r4, [lr, #6]
    subs ip, ip, #1
    strb r5, [lr, #7]
    add lr, lr, #0x100
    bne L_020cbdb8
    ldmfd sp!, {r0, r1, r2, r3, r10, r11, ip, pc}
}
// clang-format on
