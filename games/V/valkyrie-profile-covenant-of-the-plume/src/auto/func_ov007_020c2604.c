/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
void func_ov007_020c1ef4(void);
void func_ov007_020c1f44(void);
// clang-format off
asm void func_ov007_020c2604(void) {
    stmfd sp!, {r1, lr}
    add ip, r1, #0x70
    mov r6, r5, lsr #6
    and r6, r6, #7
    and r5, r5, #0x3f
    strb r5, [ip], #1
    ldrh r5, [r0], #2
    add r8, r1, #0x14c0
    mov r7, r5, lsr #0xe
    and r7, r7, #3
    add r6, r8, r6, lsl #1
    ldrsh r8, [r6]
    ldr r6, [r1, #0x68]
    mov r11, r5, lsr #0xc
    mul r6, r8, r6
    mov r10, r5, lsr #6
    mov r6, r6, asr #0xd
    str r6, [r1, #0x68]
    and r10, r10, #0x3f
    strb r10, [ip], #1
    and r5, r5, #0x3f
    strb r5, [ip]
    ands r11, r11, #3
    strb r11, [r1, #0x73]
    beq func_ov007_020c1f44
    sub r10, pc, #0x86
    add r10, r10, r11, lsl #1
    ldrb r8, [r10]
    ldrb r9, [r10, #1]
    b func_ov007_020c1ef4
}
// clang-format on
