/* compiler: 2.0/sp2p2 */
/* Written in assembly: its literals (0x0200b320-0x0200b330) sit before the function. */
// clang-format off
asm void func_0200b334(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    ldmia r0, {r3, r9, r10, r11, ip}
    sub sp, sp, #0x84
    str r2, [sp, #0x80]
L_0200b344:
    ldr r8, [pc, #-40]
    ldr r7, [pc, #-48]
    mov r6, sp
    mov r5, #0x0
L_0200b354:
    ldr r4, [r1], #0x4
    add r2, r8, ip
    add r2, r2, r3, ror #0x1b
    and lr, r4, r7
    and r4, r7, r4, ror #0x18
    orr r4, r4, lr, ror #0x8
    str r4, [r6, #0x40]
    str r4, [r6], #0x4
    add r2, r2, r4
    eor r4, r10, r11
    and r4, r4, r9
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #0x2
    mov ip, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r5, r5, #0x4
    cmp r5, #0x40
    blt L_0200b354
    mov r7, #0x0
    mov r6, sp
L_0200b3b4:
    ldr r2, [r6, #0x0]
    ldr r5, [r6, #0x8]
    ldr r4, [r6, #0x20]
    ldr lr, [r6, #0x34]
    eor r2, r2, r5
    eor r4, r4, lr
    eor r2, r2, r4
    mov r2, r2, ror #0x1f
    str r2, [r6, #0x40]
    str r2, [r6], #0x4
    add r2, r2, ip
    add r2, r2, r8
    add r2, r2, r3, ror #0x1b
    eor r4, r10, r11
    and r4, r4, r9
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #0x2
    mov ip, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #0x4
    cmp r7, #0x10
    blt L_0200b3b4
    ldr r8, [pc, #-252]
    mov r7, #0x0
L_0200b424:
    ldr r2, [r6, #0x0]
    ldr r4, [r6, #0x8]
    ldr lr, [r6, #0x20]
    ldr r5, [r6, #0x34]
    eor r2, r2, r4
    eor lr, lr, r5
    eor r2, r2, lr
    mov r2, r2, ror #0x1f
    str r2, [r6, #0x40]
    str r2, [r6], #0x4
    add r2, r2, ip
    add r2, r2, r8
    add r2, r2, r3, ror #0x1b
    eor lr, r9, r10
    eor lr, lr, r11
    add r2, r2, lr
    mov r9, r9, ror #0x2
    mov ip, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #0x1
    cmp r7, #0xc
    moveq r6, sp
    cmp r7, #0x14
    blt L_0200b424
    ldr r8, [pc, #-364]
    mov r7, #0x0
L_0200b498:
    ldr r2, [r6, #0x0]
    ldr lr, [r6, #0x8]
    ldr r5, [r6, #0x20]
    ldr r4, [r6, #0x34]
    eor r2, r2, lr
    eor r5, r5, r4
    eor r2, r2, r5
    mov r2, r2, ror #0x1f
    str r2, [r6, #0x40]
    str r2, [r6], #0x4
    add r2, r2, ip
    add r2, r2, r8
    add r2, r2, r3, ror #0x1b
    orr r5, r9, r10
    and r5, r5, r11
    and r4, r9, r10
    orr r5, r5, r4
    add r2, r2, r5
    mov r9, r9, ror #0x2
    mov ip, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #0x1
    cmp r7, #0x8
    moveq r6, sp
    cmp r7, #0x14
    blt L_0200b498
    ldr r8, [pc, #-484]
    mov r7, #0x0
L_0200b514:
    ldr r2, [r6, #0x0]
    ldr r5, [r6, #0x8]
    ldr r4, [r6, #0x20]
    ldr lr, [r6, #0x34]
    eor r2, r2, r5
    eor r4, r4, lr
    eor r2, r2, r4
    mov r2, r2, ror #0x1f
    str r2, [r6, #0x40]
    str r2, [r6], #0x4
    add r2, r2, ip
    add r2, r2, r8
    add r2, r2, r3, ror #0x1b
    eor r4, r9, r10
    eor r4, r4, r11
    add r2, r2, r4
    mov r9, r9, ror #0x2
    mov ip, r11
    mov r11, r10
    mov r10, r9
    mov r9, r3
    mov r3, r2
    add r7, r7, #0x1
    cmp r7, #0x4
    moveq r6, sp
    cmp r7, #0x14
    blt L_0200b514
    ldmia r0, {r2, r4, r6, r7, lr}
    add r3, r3, r2
    add r9, r9, r4
    add r10, r10, r6
    add r11, r11, r7
    add ip, ip, lr
    stmia r0, {r3, r9, r10, r11, ip}
    ldr lr, [sp, #0x80]
    subs lr, lr, #0x40
    str lr, [sp, #0x80]
    bgt L_0200b344
    add sp, sp, #0x84
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, pc}
}
// clang-format on
