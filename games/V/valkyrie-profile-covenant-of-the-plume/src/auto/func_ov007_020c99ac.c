/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9d34(void);
// clang-format off
asm void func_ov007_020c99ac(void) {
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
    add ip, ip, #0xa
    mov r3, r3, lsl r7
    subs r2, r2, r7
    mov r8, r10
    mov r6, lr
    bllt func_ov007_020c9d34
    mov r10, r8
    mov pc, r6
}
// clang-format on
