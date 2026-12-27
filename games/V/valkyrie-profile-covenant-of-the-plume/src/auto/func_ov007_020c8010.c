/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c8010(void) {
    stmia r4, {r5, r6}
    add r7, r5, r11, lsl #1
    and r7, r7, #7
    and r8, r6, #1
    add r7, r7, r8, lsl #3
    stmfd sp!, {r0, r1, r2, r3}
    ldr r2, [sp, #0x14]
    ldr r1, [r0, #0xc]
    add r0, r0, r2
    ldr r0, [r0, #0xc]
    mov r8, r6, asr #1
    add r0, r0, r11
    add r0, r0, r8, lsl #8
    add r0, r0, r5, asr #1
    add r1, r1, r11
    ldr r2, [sp, #0x18]
    sub r3, pc, #0x33c
    add lr, pc, #4
    ldr r8, [r3, r7, lsl #2]
    add pc, r8, r3
    ldr r0, [sp]
    ldr r2, [sp, #0x14]
    ldr r1, [r0, #0x24]
    add r0, r0, r2
    ldr r0, [r0, #0x24]
    mov r8, r6, asr #2
    add r0, r0, r11, lsr #1
    add r0, r0, r8, lsl #8
    add r0, r0, r5, asr #2
    add r1, r1, r11, lsr #1
    ldr r2, [sp, #0x18]
    mov r2, r2, lsr #1
    sub r3, pc, #0xe8
    add r5, r5, r11, lsl #1
    mov r5, r5, asr #1
    and r5, r5, #7
    mov r8, r6, asr #1
    and r8, r8, #1
    add r5, r5, r8, lsl #3
    add lr, pc, #8
    mov r6, r0
    ldr r8, [r3, r5, lsl #2]
    add pc, r8, r3
    ldr r2, [sp, #0x18]
    mov r2, r2, lsr #1
    add r0, r6, #0x80
    sub r1, r1, r2, lsl #8
    add r1, r1, #0x80
    sub r3, pc, #0x128
    add lr, pc, #4
    ldr r8, [r3, r5, lsl #2]
    add pc, r8, r3
    ldmfd sp!, {r0, r1, r2, r3, r4, r5, r6, r11, ip, pc}
}
// clang-format on
