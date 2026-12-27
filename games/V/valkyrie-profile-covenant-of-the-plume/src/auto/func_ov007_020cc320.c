/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc320(void) {
    add lr, r0, #0x1b4
    ldr r9, [lr]
    add r9, r9, #0x20
    mov r9, r9, asr #6
    ldr lr, [sp, #4]
    mov ip, #4
    ldr r8, [r0, #0x44]
L_020cc33c:
    ldrb r4, [lr]
    ldrb r5, [lr, #1]
    ldrb r6, [lr, #2]
    ldrb r7, [lr, #3]
    add r4, r4, r9
    add r5, r5, r9
    add r6, r6, r9
    add r7, r7, r9
    ldrb r4, [r8, r4]
    ldrb r5, [r8, r5]
    ldrb r6, [r8, r6]
    ldrb r7, [r8, r7]
    strb r7, [lr, #3]
    strb r6, [lr, #2]
    strb r5, [lr, #1]
    strb r4, [lr], #0x100
    subs ip, ip, #1
    bne L_020cc33c
    ldmfd sp!, {r10, r11, ip, pc}
}
// clang-format on
