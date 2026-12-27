/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d48(void);
// clang-format off
asm void func_ov007_020c9d88(void) {
    stmfd sp!, {r4, r10, ip, lr}
    bl func_ov007_020c9d48
    stmfd sp!, {r0, r1, r2, r3}
    sub lr, r11, #0x100
    ldmia lr, {r0, r1, r2, r3}
    add lr, r11, #0xf00
    ldrb r4, [lr, #-1]
    mov r10, r3, lsr #0x18
    add r5, r4, r10
    add r5, r5, #1
    mov r5, r5, asr #1
    add r5, r5, r6, lsl #1
    sub r6, r5, r4
    add r6, r6, #1
    mov r4, r4, lsl #3
    sub sp, sp, #0x80
    mov lr, sp
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r0
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r0, lsr #8
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r0, lsr #16
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r0, lsr #24
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r1
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r1, lsr #8
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r1, lsr #16
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r1, lsr #24
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r2
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r2, lsr #8
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r2, lsr #16
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r2, lsr #24
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r3
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r3, lsr #8
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6, asr #1
    mov r8, #0xff
    and r7, r8, r3, lsr #16
    sub r8, r4, r7, lsl #3
    add r8, r8, #1
    mov r7, r7, lsl #6
    add r4, r4, r6, asr #1
    mov ip, #0xff
    and r9, ip, r3, lsr #24
    sub ip, r4, r9, lsl #3
    add ip, ip, #1
    mov r9, r9, lsl #6
    stmia lr!, {r7, r8, r9, ip}
    sub r9, r5, r10
    add r9, r9, #1
    mov r10, r10, lsl #3
    mov lr, #0x10
L_020c9f7c:
    add r10, r10, r9, asr #1
    ldrb r8, [r11, #-1]
    sub r7, r10, r8, lsl #3
    add r7, r7, #1
    mov r8, r8, lsl #6
    add ip, sp, #0
    ldmia ip, {r0, r1, r2, r3, r4, r5, r6, ip}
    add r0, r0, r1, asr #1
    add r2, r2, r3, asr #1
    add r4, r4, r5, asr #1
    add r6, r6, ip, asr #1
    str r0, [sp]
    str r2, [sp, #8]
    str r4, [sp, #0x10]
    str r6, [sp, #0x18]
    add r8, r8, r7, asr #1
    add r5, r0, r8
    add r5, r5, #0x40
    mov r5, r5, asr #7
    add r8, r8, r7, asr #1
    add ip, r2, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #8
    add r8, r8, r7, asr #1
    add ip, r4, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #16
    add r8, r8, r7, asr #1
    add ip, r6, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #24
    str r5, [r11], #4
    add ip, sp, #0x20
    ldmia ip, {r0, r1, r2, r3, r4, r5, r6, ip}
    add r0, r0, r1, asr #1
    add r2, r2, r3, asr #1
    add r4, r4, r5, asr #1
    add r6, r6, ip, asr #1
    str r0, [sp, #0x20]
    str r2, [sp, #0x28]
    str r4, [sp, #0x30]
    str r6, [sp, #0x38]
    add r8, r8, r7, asr #1
    add r5, r0, r8
    add r5, r5, #0x40
    mov r5, r5, asr #7
    add r8, r8, r7, asr #1
    add ip, r2, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #8
    add r8, r8, r7, asr #1
    add ip, r4, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #16
    add r8, r8, r7, asr #1
    add ip, r6, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #24
    str r5, [r11], #4
    add ip, sp, #0x40
    ldmia ip, {r0, r1, r2, r3, r4, r5, r6, ip}
    add r0, r0, r1, asr #1
    add r2, r2, r3, asr #1
    add r4, r4, r5, asr #1
    add r6, r6, ip, asr #1
    str r0, [sp, #0x40]
    str r2, [sp, #0x48]
    str r4, [sp, #0x50]
    str r6, [sp, #0x58]
    add r8, r8, r7, asr #1
    add r5, r0, r8
    add r5, r5, #0x40
    mov r5, r5, asr #7
    add r8, r8, r7, asr #1
    add ip, r2, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #8
    add r8, r8, r7, asr #1
    add ip, r4, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #16
    add r8, r8, r7, asr #1
    add ip, r6, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #24
    str r5, [r11], #4
    add ip, sp, #0x60
    ldmia ip, {r0, r1, r2, r3, r4, r5, r6, ip}
    add r0, r0, r1, asr #1
    add r2, r2, r3, asr #1
    add r4, r4, r5, asr #1
    add r6, r6, ip, asr #1
    str r0, [sp, #0x60]
    str r2, [sp, #0x68]
    str r4, [sp, #0x70]
    str r6, [sp, #0x78]
    add r8, r8, r7, asr #1
    add r5, r0, r8
    add r5, r5, #0x40
    mov r5, r5, asr #7
    add r8, r8, r7, asr #1
    add ip, r2, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #8
    add r8, r8, r7, asr #1
    add ip, r4, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #16
    add r8, r8, r7, asr #1
    add ip, r6, r8
    add ip, ip, #0x40
    mov ip, ip, asr #7
    orr r5, r5, ip, lsl #24
    str r5, [r11], #0xf4
    subs lr, lr, #1
    bne L_020c9f7c
    add sp, sp, #0x80
    sub r11, r11, #0x1000
    ldmfd sp!, {r0, r1, r2, r3, r4, r10, ip, pc}
}
// clang-format on
