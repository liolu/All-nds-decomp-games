/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c97f0(void);
void func_ov007_020c9860(void);
void func_ov007_020c9938(void);
void func_ov007_020c9d04(void);
// clang-format off
asm void func_ov007_020c9698(void) {
    stmfd sp!, {r4, ip, lr}
    bl func_ov007_020c9d04
    sub r4, pc, #0x114
    ldrb r4, [r4, r6]
    ldr r10, [r0, #0xc]
    add r11, r11, r10
    str r4, [sp, #-4]!
    add r5, r0, #0x55
    tst r4, #1
    add lr, pc, #4
    beq func_ov007_020c97f0
    bne func_ov007_020c9938
    add r11, r11, #8
    add r5, r0, #0x57
    ldr r4, [sp]
    tst r4, #2
    add lr, pc, #4
    beq func_ov007_020c97f0
    bne func_ov007_020c9938
    add r11, r11, #0x800
    sub r11, r11, #8
    add r5, r0, #0x65
    ldr r4, [sp]
    tst r4, #4
    add lr, pc, #4
    beq func_ov007_020c97f0
    bne func_ov007_020c9938
    add r11, r11, #8
    add r5, r0, #0x67
    ldr r4, [sp]
    tst r4, #8
    add lr, pc, #4
    beq func_ov007_020c97f0
    bne func_ov007_020c9938
    sub r11, r11, #0x800
    sub r11, r11, #8
    sub r11, r11, r10
    b func_ov007_020c9860
}
// clang-format on
