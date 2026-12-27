/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d48(void);
// clang-format off
asm void func_ov007_020cb464(void) {
    stmfd sp!, {r10, lr}
    bl func_ov007_020c9d48
    stmfd sp!, {r0, r1, r2, r3}
    ldr r0, [r11, #-0x100]
    add lr, r11, #0x300
    ldrb r4, [lr, #-1]
    mov r10, r0, lsr #0x18
    add r5, r4, r10
    add r5, r5, #1
    mov r5, r5, asr #1
    add r5, r5, r6, lsl #1
    sub r6, r5, r4
    mov r4, r4, lsl #2
    sub sp, sp, #0x20
    mov lr, sp
    mov r2, #0xff
    add r4, r4, r6
    and r7, r2, r0
    sub r8, r4, r7, lsl #2
    mov r7, r7, lsl #4
    add r4, r4, r6
    and r9, r2, r0, lsr #8
    sub ip, r4, r9, lsl #2
    mov r9, r9, lsl #4
    stmia lr!, {r7, r8, r9, ip}
    add r4, r4, r6
    and r7, r2, r0, lsr #16
    sub r8, r4, r7, lsl #2
    mov r7, r7, lsl #4
    add r4, r4, r6
    and r9, r2, r0, lsr #24
    sub ip, r4, r9, lsl #2
    mov r9, r9, lsl #4
    stmia lr!, {r7, r8, r9, ip}
    sub r9, r5, r10
    mov r10, r10, lsl #2
    mov lr, #4
L_020cb4f8:
    add r10, r10, r9
    ldrb r8, [r11, #-1]
    sub r7, r10, r8, lsl #2
    mov r8, r8, lsl #4
    ldmia sp, {r0, r1, r2, r3, r4, r5, r6, ip}
    add r0, r0, r1
    add r2, r2, r3
    add r4, r4, r5
    add r6, r6, ip
    str r0, [sp]
    str r2, [sp, #8]
    str r4, [sp, #0x10]
    str r6, [sp, #0x18]
    add r8, r8, r7
    add r5, r0, r8
    add r5, r5, #0x10
    mov r5, r5, asr #5
    add r8, r8, r7
    add ip, r2, r8
    add ip, ip, #0x10
    mov ip, ip, asr #5
    orr r5, r5, ip, lsl #8
    add r8, r8, r7
    add ip, r4, r8
    add ip, ip, #0x10
    mov ip, ip, asr #5
    orr r5, r5, ip, lsl #16
    add r8, r8, r7
    add ip, r6, r8
    add ip, ip, #0x10
    mov ip, ip, asr #5
    orr r5, r5, ip, lsl #24
    str r5, [r11], #0x100
    subs lr, lr, #1
    bne L_020cb4f8
    add sp, sp, #0x20
    sub r11, r11, #0x400
    ldmfd sp!, {r0, r1, r2, r3, r10, pc}
}
// clang-format on
