/* compiler: 2.0/sp2p2 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02008544 from atama-de-do-kotencotenco/src/donor/func_02008544.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
// clang-format off
asm void func_020c38a4(register const void* src, register void* dest, register u32 count) {
    cmp     r2, #0x0
    beq L_do1
    b L_skip1
L_do1:
    bx    lr
L_skip1:
    tst     r1, #0x1
    beq     aligned
    ldrh    ip, [r1, #-0x1]
    and     ip, ip, #0xff
    tst     r0, #0x1
    bne L_do2
    b L_skip2
L_do2:
    ldrh    r3, [r0, #-0x1]
L_skip2:
    bne L_do3
    b L_skip3
L_do3:
    mov     r3, r3, lsr #0x8
L_skip3:
    beq L_do4
    b L_skip4
L_do4:
    ldrh    r3, [r0, #0x0]
L_skip4:
    orr     r3, ip, r3, lsl #0x8
    strh    r3, [r1, #-0x1]
    add     r0, r0, #0x1
    add     r1, r1, #0x1
    subs    r2, r2, #0x1
    beq L_do5
    b L_skip5
L_do5:
    bx    lr
L_skip5:
aligned:
    eor     ip, r1, r0
    tst     ip, #0x1
    beq     check_half_align
    bic     r0, r0, #0x1
    ldrh    ip, [r0], #0x2
    mov     r3, ip, lsr #0x8
    subs    r2, r2, #0x2
    blo     final_byte
loop1:
    ldrh    ip, [r0], #0x2
    orr     ip, r3, ip, lsl #0x8
    strh    ip, [r1], #0x2
    mov     r3, ip, lsr #0x10
    subs    r2, r2, #0x2
    bhs     loop1
final_byte:
    tst     r2, #0x1
    beq L_do6
    b L_skip6
L_do6:
    bx    lr
L_skip6:
    ldrh    ip, [r1, #0x0]
    and     ip, ip, #0xff00
    orr     ip, ip, r3
    strh    ip, [r1, #0x0]
    bx      lr
check_half_align:
    tst     ip, #0x2
    beq     check_word_align
    bics    r3, r2, #0x1
    beq     final
    sub     r2, r2, r3
    add     ip, r3, r1
loop2:
    ldrh    r3, [r0], #0x2
    strh    r3, [r1], #0x2
    cmp     r1, ip
    blo     loop2
    b       final
check_word_align:
    cmp     r2, #0x2
    blo     final
    tst     r1, #0x2
    beq     word_aligned
    ldrh    r3, [r0], #0x2
    strh    r3, [r1], #0x2
    subs    r2, r2, #0x2
    beq L_do7
    b L_skip7
L_do7:
    bx    lr
L_skip7:
word_aligned:
    bics    r3, r2, #0x3
    beq     check_half
    sub     r2, r2, r3
    add     ip, r3, r1
loop3:
    ldr     r3, [r0], #0x4
    str     r3, [r1], #0x4
    cmp     r1, ip
    blo     loop3
check_half:
    tst     r2, #0x2
    bne L_do8
    b L_skip8
L_do8:
    ldrh    r3, [r0], #0x2
L_skip8:
    bne L_do9
    b L_skip9
L_do9:
    strh    r3, [r1], #0x2
L_skip9:
final:
    tst     r2, #0x1
    beq L_do10
    b L_skip10
L_do10:
    bx    lr
L_skip10:
    ldrh    r2, [r1, #0x0]
    ldrh    r0, [r0, #0x0]
    and     r2, r2, #0xff00
    and     r0, r0, #0xff
    orr     r0, r2, r0
    strh    r0, [r1, #0x0]
    bx      lr
}
// clang-format on
