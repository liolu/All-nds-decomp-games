/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9afc(void);
void func_ov007_020c9d04(void);
// clang-format off
asm void func_ov007_020c9770(void) {
    stmfd sp!, {r4, ip, lr}
    bl func_ov007_020c9d04
    sub ip, pc, #0x50
    ldrb ip, [ip, r6]
    ldr r10, [r0, #0xc]
    add r11, r11, r10
    tst ip, #1
    blne func_ov007_020c9afc
    add r11, r11, #8
    tst ip, #2
    blne func_ov007_020c9afc
    add r11, r11, #0x800
    sub r11, r11, #8
    tst ip, #4
    blne func_ov007_020c9afc
    add r11, r11, #8
    tst ip, #8
    blne func_ov007_020c9afc
    sub r11, r11, #0x800
    sub r11, r11, #8
    sub r11, r11, r10
    ldr r10, [r0, #0x24]
    add r11, r10, r11, lsr #1
    tst ip, #0x10
    blne func_ov007_020c9afc
    add r10, r10, #0x80
    add r11, r11, #0x80
    tst ip, #0x20
    blne func_ov007_020c9afc
    sub r11, r11, r10
    mov r11, r11, lsl #1
    ldmfd sp!, {r4, ip, pc}
}
// clang-format on
