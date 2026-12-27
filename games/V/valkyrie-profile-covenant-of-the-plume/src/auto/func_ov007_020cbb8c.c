/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
void func_ov007_020cbcb4(void);
// clang-format off
asm void func_ov007_020cbb8c(void) {
    movs r3, r3, lsl #8
    bhs L_020cbbe0
    subs r2, r2, #8
    bllt func_ov007_020c9d34
    mov r4, r3, lsr #0x14
    add r4, r11, r4, lsl #1
    ldrh r4, [r4]
    add r7, r11, #0x2000
    ldrb r7, [r7, r4, lsr #9]
    and r5, r4, #0xf
    mov r4, r4, lsr #4
    and r6, r4, #0x1f
    add r6, r6, r7
    mov r4, r4, lsr #5
    movs r3, r3, lsl r5
    rsbhs r6, r6, #0
    subs r2, r2, r5
    bllt func_ov007_020c9d34
    and r5, r4, #0x3f
    mov r4, r4, lsr #6
    b func_ov007_020cbcb4
L_020cbbe0:
    adds r3, r3, r3
    bhs L_020cbc38
    subs r2, r2, #9
    bllt func_ov007_020c9d34
    mov r4, r3, lsr #0x14
    add r4, r11, r4, lsl #1
    ldrh r4, [r4]
    and r5, r4, #0xf
    mov r4, r4, lsr #4
    and r6, r4, #0x1f
    mov r4, r4, lsr #5
    and r8, r4, #0x3f
    mov r4, r4, lsr #6
    add r7, r11, #0x2080
    add r7, r7, r6
    ldrb r7, [r7, r4, lsl #6]
    movs r3, r3, lsl r5
    rsbhs r6, r6, #0
    subs r2, r2, r5
    bllt func_ov007_020c9d34
    add r5, r8, r7
    b func_ov007_020cbcb4
L_020cbc38:
    subs r2, r2, #9
    bllt func_ov007_020c9d34
    mov r4, r3, lsr #0x1f
    mov r3, r3, lsl #1
    mov r5, r3, lsr #0x1a
    mov r3, r3, lsl #6
    subs r2, r2, #7
    bllt func_ov007_020c9d34
    mov r6, r3, asr #0x14
    mov r3, r3, lsl #0xc
    subs r2, r2, #0xc
    bllt func_ov007_020c9d34
    b func_ov007_020cbcb4
}
// clang-format on
