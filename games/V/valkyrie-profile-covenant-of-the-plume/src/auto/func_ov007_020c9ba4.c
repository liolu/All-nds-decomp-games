/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9cb4(void);
void func_ov007_020c9d04(void);
// clang-format off
asm void func_ov007_020c9ba4(void) {
    stmfd sp!, {ip, lr}
    mov r8, r10
    bl func_ov007_020c9d04
    mov r10, r8
    sub ip, pc, #0x28
    ldrb ip, [ip, r6]
    tst ip, #1
    blne func_ov007_020c9cb4
    add r11, r11, #4
    tst ip, #2
    blne func_ov007_020c9cb4
    add r11, r11, #0x400
    sub r11, r11, #4
    tst ip, #4
    blne func_ov007_020c9cb4
    add r11, r11, #4
    tst ip, #8
    blne func_ov007_020c9cb4
    sub r11, r11, #0x400
    sub r11, r11, #4
    ldmfd sp!, {ip, pc}
}
// clang-format on
