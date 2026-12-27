/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9ad8(void);
void func_ov007_020c9d34(void);
void func_ov007_020ca298(void);
// clang-format off
asm void func_ov007_020c9860(void) {
    mov ip, r3, lsr #0x1d
    mov r3, r3, lsl #3
    subs r2, r2, #3
    bllt func_ov007_020c9d34
    ldr r10, [r0, #0x24]
    add r11, r10, r11, lsr #1
    cmp ip, #2
    bne L_020c989c
    mov ip, #9
    bl func_ov007_020ca298
    add r10, r10, #0x80
    add r11, r11, #0x80
    bl func_ov007_020ca298
    sub r10, r10, #0x80
    sub r11, r11, #0x80
L_020c989c:
    ldr r4, [sp]
    tst r4, #0x10
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x34
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    add r10, r10, #0x80
    add r11, r11, #0x80
    ldr r4, [sp], #0x4
    tst r4, #0x20
    add lr, pc, #0xc
    bne func_ov007_020c9ad8
    add r5, pc, #0x10
    ldr r6, [r5, ip, lsl #2]
    add pc, r6, r5
    sub r11, r11, r10
    mov r11, r11, lsl #1
    ldmfd sp!, {r4, ip, pc}
}
// clang-format on
