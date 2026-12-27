/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c99ac(void);
void func_ov007_020c9ca0(void);
void func_ov007_020c9d04(void);
// clang-format off
asm void func_ov007_020c9a04(void) {
    stmfd sp!, {r5, lr}
    mov r8, r10
    bl func_ov007_020c9d04
    add r4, pc, #0xac
    ldrb r4, [r4, r6]
    mov r10, r8
    str r4, [sp, #-4]!
    bl func_ov007_020c99ac
    tst r4, #1
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x150
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #4
    ldmia sp, {r4, r5}
    add r5, r5, #1
    bl func_ov007_020c99ac
    tst r4, #2
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x178
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #0x400
    sub r11, r11, #4
    ldmia sp, {r4, r5}
    add r5, r5, #8
    bl func_ov007_020c99ac
    tst r4, #4
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x1a4
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    add r11, r11, #4
    ldmfd sp!, {r4, r5}
    add r5, r5, #9
    bl func_ov007_020c99ac
    tst r4, #8
    add lr, pc, #0xc
    bne func_ov007_020c9ca0
    sub r6, pc, #0x1cc
    ldr r7, [r6, ip, lsl #2]
    add pc, r6, r7
    sub r11, r11, #0x400
    sub r11, r11, #4
    ldr pc, [sp], #0x4
}
// clang-format on
