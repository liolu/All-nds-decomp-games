/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c2464(void) {
    stmfd sp!, {r0, lr}
    ldr r0, [r2], #4
    ldr lr, [r2], #4
    add r5, r5, r0
    add r6, r6, lr
    ldr r0, [r2], #4
    ldr lr, [r2], #4
    add r7, r7, r0
    add r8, r8, lr
    ldr r0, [r2], #4
    ldr lr, [r2], #4
    add r9, r9, r0
    add r10, r10, lr
    ldr r0, [r2], #4
    ldr lr, [r2], #4
    add r11, r11, r0
    add ip, ip, lr
    mov r5, r5, asr #1
    mov r6, r6, asr #1
    mov r7, r7, asr #1
    mov r8, r8, asr #1
    mov r9, r9, asr #1
    mov r10, r10, asr #1
    mov r11, r11, asr #1
    mov ip, ip, asr #1
    ldmfd sp!, {r0, pc}
}
// clang-format on
