/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
// clang-format off
asm void DGTi_Hash2ProcessBlock(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, r12, lr}
    ldmia r0, {r3, r9, r10, r11, r12}
    sub sp, sp, #132
    str r2, [sp, #128]
L_02014a94:
    ldr r8, [pc, #-40]
    ldr r7, [pc, #-48]
    mov r6, sp
    mov r5, #0
L_02014aa4:
    ldr r4, [r1], #4
    add r2, r8, r12
    add r2, r2, r3, ror #27
    and lr, r4, r7
    and r4, r7, r4, ror #24
    orr r4, r4, lr, ror #8
    str r4, [r6, #64]
    str r4, [r6], #4
    add r2, r2, r4
    eor r4, r10, r11
    and r4, r4, r9
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #2
    mov r12, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r5, r5, #4
    cmp r5, #64
    blt L_02014aa4
    mov r7, #0
    mov r6, sp
L_02014b04:
    ldr r2, [r6]
    ldr r5, [r6, #8]
    ldr r4, [r6, #32]
    ldr lr, [r6, #52]
    eor r2, r2, r5
    eor r4, r4, lr
    eor r2, r2, r4
    mov r2, r2, ror #31
    str r2, [r6, #64]
    str r2, [r6], #4
    add r2, r2, r12
    add r2, r2, r8
    add r2, r2, r3, ror #27
    eor r4, r10, r11
    and r4, r4, r9
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #2
    mov r12, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #4
    cmp r7, #16
    blt L_02014b04
    ldr r8, [pc, #-252]
    mov r7, #0
L_02014b74:
    ldr r2, [r6]
    ldr r4, [r6, #8]
    ldr lr, [r6, #32]
    ldr r5, [r6, #52]
    eor r2, r2, r4
    eor lr, lr, r5
    eor r2, r2, lr
    mov r2, r2, ror #31
    str r2, [r6, #64]
    str r2, [r6], #4
    add r2, r2, r12
    add r2, r2, r8
    add r2, r2, r3, ror #27
    eor lr, r9, r10
    eor lr, lr, r11
    add r2, r2, lr
    mov r9, r9, ror #2
    mov r12, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #1
    cmp r7, #12
    moveq r6, sp
    cmp r7, #20
    blt L_02014b74
    ldr r8, [pc, #-364]
    mov r7, #0
L_02014be8:
    ldr r2, [r6]
    ldr lr, [r6, #8]
    ldr r5, [r6, #32]
    ldr r4, [r6, #52]
    eor r2, r2, lr
    eor r5, r5, r4
    eor r2, r2, r5
    mov r2, r2, ror #31
    str r2, [r6, #64]
    str r2, [r6], #4
    add r2, r2, r12
    add r2, r2, r8
    add r2, r2, r3, ror #27
    orr r5, r9, r10
    and r5, r5, r11
    and r4, r9, r10
    orr r5, r5, r4
    add r2, r2, r5
    mov r9, r9, ror #2
    mov r12, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #1
    cmp r7, #8
    moveq r6, sp
    cmp r7, #20
    blt L_02014be8
    ldr r8, [pc, #-484]
    mov r7, #0
L_02014c64:
    ldr r2, [r6]
    ldr r5, [r6, #8]
    ldr r4, [r6, #32]
    ldr lr, [r6, #52]
    eor r2, r2, r5
    eor r4, r4, lr
    eor r2, r2, r4
    mov r2, r2, ror #31
    str r2, [r6, #64]
    str r2, [r6], #4
    add r2, r2, r12
    add r2, r2, r8
    add r2, r2, r3, ror #27
    eor r4, r9, r10
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #2
    mov r12, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #1
    cmp r7, #4
    moveq r6, sp
    cmp r7, #20
    blt L_02014c64
    ldmia r0, {r2, r4, r6, r7, lr}
    add r3, r3, r2
    add r9, r9, r4
    add r10, r10, r6
    add r11, r11, r7
    add r12, r12, lr
    stmia r0, {r3, r9, r10, r11, r12}
    ldr lr, [sp, #128]
    subs lr, lr, #64
    str lr, [sp, #128]
    bgt L_02014a94
    add sp, sp, #132
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, r12, pc}
}
// clang-format on
