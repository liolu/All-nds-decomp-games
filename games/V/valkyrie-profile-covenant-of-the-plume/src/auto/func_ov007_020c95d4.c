/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9860(void);
void func_ov007_020c9ad8(void);
void func_ov007_020c9d04(void);
void func_ov007_020c9d34(void);
void func_ov007_020c9d88(void);
// clang-format off
asm void func_ov007_020c95d4(void) {
    stmfd sp!, {r4, ip, lr}
    bl func_ov007_020c9d04
    sub r4, pc, #0x50
    ldrb r4, [r4, r6]
    mov ip, r3, lsr #0x1d
    mov r3, r3, lsl #3
    subs r2, r2, #3
    bllt func_ov007_020c9d34
    ldr r10, [r0, #0xc]
    add r11, r11, r10
    cmp ip, #2
    moveq ip, #9
    bleq func_ov007_020c9d88
    str r4, [sp, #-4]!
    tst r4, #1
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x2c8
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    add r11, r11, #8
    ldr r4, [sp]
    tst r4, #2
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x2a8
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    add r11, r11, #0x800
    sub r11, r11, #8
    ldr r4, [sp]
    tst r4, #4
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x284
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    add r11, r11, #8
    ldr r4, [sp]
    tst r4, #8
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x264
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    sub r11, r11, #0x800
    sub r11, r11, #8
    sub r11, r11, r10
    b func_ov007_020c9860
}
// clang-format on
