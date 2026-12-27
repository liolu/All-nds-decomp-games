/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca8dc(void) {
    stmfd sp!, {r0, r1, r2, r3, r10, ip, lr}
    sub r0, r11, #0x100
    ldmia r0, {r3, ip}
    add r0, r0, #0x100
    ldrb r1, [r0, #-1]
    ldrb r2, [r0, #-0x101]
    add r4, r1, r2
    add r4, r4, #1
    mov lr, r4, asr #1
    and r7, r3, #0xff
    add r4, r7, r1
    add r4, r4, r2, lsl #1
    add r4, r4, #2
    mov r5, r4, asr #2
    mov r4, r3, lsl #0x10
    mov r4, r4, lsr #0x18
    add r6, r2, r4
    mov r8, r3, lsl #8
    add r6, r6, r7, lsl #1
    mov r9, r8, lsr #0x18
    add r7, r7, r9
    add r7, r7, r4, lsl #1
    add r6, r6, #2
    mov r3, r3, lsr #0x18
    add r4, r4, r3
    mov r6, r6, asr #2
    add r7, r7, #2
    orr r8, lr, r5, lsl #8
    orr r8, r8, r6, lsl #16
    mov r7, r7, asr #2
    add r4, r4, r9, lsl #1
    add r4, r4, #2
    orr r11, r8, r7, lsl #24
    mov r8, r4, asr #2
    and r4, ip, #0xff
    mov r10, ip, lsl #0x10
    mov r10, r10, lsr #0x18
    add r9, r9, r4
    add r9, r9, r3, lsl #1
    mov ip, ip, lsl #8
    add ip, r4, ip, lsr #24
    add r3, r3, r10
    add r3, r3, r4, lsl #1
    add r9, r9, #2
    mov r9, r9, asr #2
    add r3, r3, #2
    add ip, ip, r10, lsl #1
    add ip, ip, #2
    mov r3, r3, asr #2
    orr r4, r8, r9, lsl #8
    orr r3, r4, r3, lsl #16
    mov ip, ip, asr #2
    orr ip, r3, ip, lsl #24
    stmia r0, {r11, ip}
    ldrb ip, [r0, #0xff]
    add r2, r2, ip
    add r2, r2, r1, lsl #1
    add r3, ip, r1
    add r3, r3, #1
    add r2, r2, #2
    mov r2, r2, asr #2
    mov r3, r3, asr #1
    orr r4, r3, r2, lsl #8
    orr r4, r4, lr, lsl #16
    orr lr, r6, r7, lsl #8
    orr lr, lr, r8, lsl #16
    orr lr, lr, r9, lsl #24
    orr r4, r4, r5, lsl #24
    add r0, r0, #0x100
    stmia r0, {r4, lr}
    ldrb lr, [r0, #0xff]
    add r1, r1, lr
    add r1, r1, ip, lsl #1
    add r5, lr, ip
    add r5, r5, #1
    add r1, r1, #2
    mov r1, r1, asr #2
    mov r5, r5, asr #1
    orr r6, r5, r1, lsl #8
    orr r3, r6, r3, lsl #16
    orr r2, r3, r2, lsl #24
    add r6, r0, #0x100
    stmia r6, {r2, r11}
    ldrb r3, [r0, #0x1ff]
    add ip, ip, r3
    add ip, ip, lr, lsl #1
    add r6, r3, lr
    add r6, r6, #1
    add ip, ip, #2
    mov ip, ip, asr #2
    mov r6, r6, asr #1
    orr r7, r6, ip, lsl #8
    orr r5, r7, r5, lsl #16
    orr r1, r5, r1, lsl #24
    add r0, r0, #0x200
    stmia r0, {r1, r4}
    ldrb r4, [r0, #0xff]
    str r2, [r0, #0x104]
    add lr, lr, r4
    add lr, lr, r3, lsl #1
    add r5, r4, r3
    add r5, r5, #1
    add lr, lr, #2
    mov lr, lr, asr #2
    mov r5, r5, asr #1
    orr r7, r5, lr, lsl #8
    orr r6, r7, r6, lsl #16
    orr ip, r6, ip, lsl #24
    str ip, [r0, #0x100]!
    ldrb r2, [r0, #0xff]
    str r1, [r0, #0x104]
    add r3, r3, r2
    add r3, r3, r4, lsl #1
    add r6, r2, r4
    add r6, r6, #1
    add r3, r3, #2
    mov r3, r3, asr #2
    mov r6, r6, asr #1
    orr r7, r6, r3, lsl #8
    orr r5, r7, r5, lsl #16
    orr lr, r5, lr, lsl #24
    str lr, [r0, #0x100]!
    ldrb r1, [r0, #0xff]
    str ip, [r0, #0x104]
    add r4, r4, r1
    add r4, r4, r2, lsl #1
    add r5, r1, r2
    add r5, r5, #1
    add r4, r4, #2
    mov r4, r4, asr #2
    mov r5, r5, asr #1
    orr r7, r5, r4, lsl #8
    orr r6, r7, r6, lsl #16
    orr r3, r6, r3, lsl #24
    str r3, [r0, #0x100]
    ldrb ip, [r0, #0x1ff]
    add r3, ip, r1
    add r2, r2, ip
    add r1, r2, r1, lsl #1
    add r1, r1, #2
    add r3, r3, #1
    mov r3, r3, asr #1
    mov r1, r1, asr #2
    orr r1, r3, r1, lsl #8
    orr r1, r1, r5, lsl #16
    orr r1, r1, r4, lsl #24
    add r2, r0, #0x200
    stmia r2, {r1, lr}
    sub r11, r0, #0x500
    ldmfd sp!, {r0, r1, r2, r3, r10, ip, pc}
}
// clang-format on
