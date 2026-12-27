/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
// clang-format off
asm void func_ov007_020c9064(void) {
    mov r6, r3, lsr #0x1c
    sub r5, pc, #0xf0
    ldrb r5, [r5, r6]
    sub r6, pc, #0xc0
    ldrb r6, [r6, r5]
    mov r3, r3, lsl r6
    subs r2, r2, r6
    mov r8, lr
    bllt func_ov007_020c9d34
    sub r6, pc, #0x100
    ldr r5, [r6, r5, lsl #2]
    mov lr, r8
    add pc, r5, r6
}
// clang-format on
