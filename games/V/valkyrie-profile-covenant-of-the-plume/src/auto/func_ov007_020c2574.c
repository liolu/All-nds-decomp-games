/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
void func_ov007_020c2684(void);
void func_ov007_020c26c4(void);
// clang-format off
asm void func_ov007_020c2574(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    mov r1, r0
    ldr r0, [r0]
    ldrh r5, [r0], #2
    mov r6, r5, lsr #9
    cmp r6, #0x7f
    bleq func_ov007_020c2684
    blne func_ov007_020c26c4
    ldr r7, [r1, #0x6c]
    eor r7, r7, #1
    str r7, [r1, #0x6c]
    add r3, r1, #0x1000
    ldr r2, [r1, #4]
    mov r0, #0x80
    ldr r5, [pc, #0x168]
    ldr r6, [pc, #0x168]
    ldr r3, [r3, #0x4f4]
L_020c25b8:
    ldr r7, [r4], #4
    cmp r7, r5
    movgt r7, r5
    cmp r7, r6
    movlt r7, r6
    strh r7, [r2], r3
    subs r0, r0, #1
    bne L_020c25b8
    ldrb r0, [r1, #0x73]
    add r2, pc, #0xe
    ldrb r0, [r2, r0]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    bx lr
}
// clang-format on
