/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc1a0(void) {
    stmfd sp!, {r0, r1, r2, r3}
    add lr, r0, #0x1b4
    ldr r9, [lr]
    add r9, r9, #0x20
    mov r9, r9, asr #6
    ldr lr, [sp, #0x14]
    mov ip, #8
    ldr r8, [r0, #0x44]
L_020cc1c0:
    ldrb r0, [lr]
    ldrb r1, [lr, #1]
    ldrb r2, [lr, #2]
    ldrb r3, [lr, #3]
    ldrb r4, [lr, #4]
    ldrb r5, [lr, #5]
    ldrb r6, [lr, #6]
    ldrb r7, [lr, #7]
    add r0, r0, r9
    add r1, r1, r9
    add r2, r2, r9
    add r3, r3, r9
    add r4, r4, r9
    add r5, r5, r9
    add r6, r6, r9
    add r7, r7, r9
    ldrb r0, [r8, r0]
    ldrb r1, [r8, r1]
    ldrb r2, [r8, r2]
    ldrb r3, [r8, r3]
    ldrb r4, [r8, r4]
    ldrb r5, [r8, r5]
    ldrb r6, [r8, r6]
    ldrb r7, [r8, r7]
    strb r7, [lr, #7]
    strb r6, [lr, #6]
    strb r5, [lr, #5]
    strb r4, [lr, #4]
    strb r3, [lr, #3]
    strb r2, [lr, #2]
    strb r1, [lr, #1]
    strb r0, [lr], #0x100
    subs ip, ip, #1
    bne L_020cc1c0
    ldmfd sp!, {r0, r1, r2, r3, r10, r11, ip, pc}
}
// clang-format on
