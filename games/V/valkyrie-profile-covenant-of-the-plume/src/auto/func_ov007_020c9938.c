/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c9a04(void);
void func_ov007_020c9ae8(void);
void func_ov007_020c9d34(void);
// clang-format off
asm void func_ov007_020c9938(void) {
    tst r3, #0x80000000
    beq func_ov007_020c9a04
    add r3, r3, r3
    sub r2, r2, #1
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
    mov r3, r3, lsl r7
    subs r2, r2, r7
    mov r7, lr
    mov r8, r10
    bllt func_ov007_020c9d34
    mov lr, r7
    mov r10, r8
    strb ip, [r5]
    strb ip, [r5, #1]
    strb ip, [r5, #8]
    strb ip, [r5, #9]
    b func_ov007_020c9ae8
}
// clang-format on
