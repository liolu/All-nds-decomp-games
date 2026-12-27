/* compiler: 2.0/sp2p2 */
/* Video deblocking filter, written in assembly. */
// clang-format off
asm void func_ov007_020ce4d4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    ldr r1, [r0, #8]
    ldr r2, [r0, #0xc]
    ldr r3, [r0, #0x10]
    ldr r4, [r0, #0x14]
    ldr r0, [r0, #4]
    mov r5, r1
    add r0, r0, #0x800
    subs r2, r2, #8
L_020ce4f8:
    ldrb r7, [r0, #-0x100]
    ldrb r8, [r0]
    ldrb r6, [r0, #-0x200]
    ldrb r9, [r0, #0x100]
    and lr, r3, #0xff
    subs r10, r7, r8
    rsblt r10, r10, #0
    cmp r10, lr
    bge L_020ce5a4
    subs r10, r6, r7
    rsblt r10, r10, #0
    cmp r10, r3, lsr #8
    bge L_020ce5a4
    subs r10, r8, r9
    rsblt r10, r10, #0
    cmp r10, r3, lsr #8
    bge L_020ce5a4
    ldrb ip, [r0, #-0x300]
    ldrb lr, [r0, #0x200]
    sub r6, r6, r9
    add r9, r7, r8
    add r6, r6, #4
    add r9, r9, #1
    mov r9, r9, asr #1
    adds r10, r9, r6, asr #3
    subs r11, r9, r6, asr #3
    ldrb r10, [r4, r10]
    ldrb r11, [r4, r11]
    add r9, r9, #1
    subs r7, ip, r7
    rsblt r7, r7, #0
    cmp r7, r3, lsr #8
    addlt ip, ip, r9
    movlt ip, ip, asr #1
    strltb ip, [r0, #-0x200]
    subs r8, lr, r8
    rsblt r8, r8, #0
    cmp r8, r3, lsr #8
    addlt lr, lr, r9
    movlt lr, lr, asr #1
    strltb lr, [r0, #0x100]
    strb r10, [r0, #-0x100]
    strb r11, [r0]
L_020ce5a4:
    add r0, r0, #1
    subs r5, r5, #1
    bne L_020ce4f8
    add r0, r0, #0x800
    sub r0, r0, r1
    mov r5, r1
    subs r2, r2, #8
    bne L_020ce4f8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}
}
// clang-format on
