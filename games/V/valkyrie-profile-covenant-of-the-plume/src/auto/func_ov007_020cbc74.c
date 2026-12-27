/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
void func_ov007_020cbb8c(void);
// clang-format off
asm void func_ov007_020cbc74(void) {
    mov r4, r3, lsr #0x19
    cmp r4, #3
    beq func_ov007_020cbb8c
    mov r4, r3, lsr #0x14
    add r4, r11, r4, lsl #1
    ldrh r4, [r4]
    and r5, r4, #0xf
    mov r4, r4, lsr #4
    and r6, r4, #0x1f
    mov r4, r4, lsr #5
    movs r3, r3, lsl r5
    rsbhs r6, r6, #0
    subs r2, r2, r5
    bllt func_ov007_020c9d34
    and r5, r4, #0x3f
    mov r4, r4, lsr #6
}
// clang-format on
