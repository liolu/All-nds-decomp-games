/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
// clang-format off
asm void func_ov007_020c97f0(void) {
    ldrb ip, [r5, #-8]
    ldrb r6, [r5, #-1]
    cmp ip, r6
    movgt ip, r6
    cmp ip, #9
    moveq ip, #3
    mov r6, r3, lsr #0x1c
    cmp r6, ip
    addge r6, r6, #1
    cmp r6, #9
    movlt ip, r6
    movlt r7, #4
    movge r7, #1
    strb ip, [r5]
    strb ip, [r5, #1]
    strb ip, [r5, #8]
    strb ip, [r5, #9]
    add r6, pc, #0xac
    ldr ip, [r6, ip, lsl #2]
    add r6, r6, ip
    mov r3, r3, lsl r7
    subs r2, r2, r7
    mov r8, r10
    mov ip, lr
    bllt func_ov007_020c9d34
    mov r10, r8
    mov lr, ip
    mov pc, r6
}
// clang-format on
