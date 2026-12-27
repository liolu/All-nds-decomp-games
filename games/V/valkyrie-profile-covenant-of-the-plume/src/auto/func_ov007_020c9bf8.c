/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9ca0(void);
void func_ov007_020c9d04(void);
// clang-format off
asm void func_ov007_020c9bf8(void) {
    stmfd sp!, {ip, lr}
    add ip, ip, #0xa
    mov r8, r10
    bl func_ov007_020c9d04
    sub r4, pc, #0x14c
    ldrb r4, [r4, r6]
    mov r10, r8
    str r4, [sp, #-4]!
    tst r4, #1
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x344
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #4
    ldr r4, [sp]
    tst r4, #2
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x364
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #0x400
    sub r11, r11, #4
    ldr r4, [sp]
    tst r4, #4
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x388
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #4
    ldr r4, [sp], #0x4
    tst r4, #8
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x3a8
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    sub r11, r11, #0x400
    sub r11, r11, #4
    ldmfd sp!, {ip, pc}
}
// clang-format on
