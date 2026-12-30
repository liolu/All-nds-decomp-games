/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020084b0 from atama-de-do-kotencotenco/src/donor/func_020084b0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
// clang-format off
asm void func_020c37e8(register void* dest, register u8 value, register u32 count) {
    cmp     r2, #0x0
    beq L_do1
    b L_skip1
L_do1:
    bx    lr
L_skip1:
    tst     r0, #0x1
    beq     aligned
    ldrh    ip, [r0, #-0x1]
    and     ip, ip, #0xff
    orr     r3, ip, r1, lsl #0x8
    strh    r3, [r0, #-0x1]
    add     r0, r0, #0x1
    subs    r2, r2, #0x1
    beq L_do2
    b L_skip2
L_do2:
    bx    lr
L_skip2:
aligned:
    cmp     r2, #0x2
    blo     final
    orr     r1, r1, r1, lsl #0x8
    tst     r0, #0x2
    beq     word_aligned
    strh    r1, [r0], #0x2
    subs    r2, r2, #0x2
    beq L_do3
    b L_skip3
L_do3:
    bx    lr
L_skip3:
word_aligned:
    orr     r1, r1, r1, lsl #0x10
    bics    r3, r2, #0x3
    beq     check_half
    sub     r2, r2, r3
    add     ip, r3, r0
loop:
    str     r1, [r0], #0x4
    cmp     r0, ip
    blo     loop
check_half:
    tst     r2, #0x2
    bne L_do4
    b L_skip4
L_do4:
    strh    r1, [r0], #0x2
L_skip4:
final:
    tst     r2, #0x1
    beq L_do5
    b L_skip5
L_do5:
    bx    lr
L_skip5:
    ldrh    r3, [r0, #0x0]
    and     r3, r3, #0xff00
    and     r1, r1, #0xff
    orr     r1, r1, r3
    strh    r1, [r0, #0x0]
    bx      lr
}
// clang-format on
