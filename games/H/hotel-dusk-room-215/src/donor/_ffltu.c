/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* ASM: Metrowerks software floating point, hand-written: the 64-bit conversion branches into the 32-bit one, after its
 * compare (the flags of `movs r0, r0` replace it). func_020181ac from atama-de-do-kotencotenco/src/donor/func_020181ac.c (same
 * code in another game of this workspace), reused by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
#pragma ipa file
#pragma cplusplus off
#pragma ipa file
#pragma ipa file
asm float _ffltu (unsigned int value)
{
    cmp r0, #0
}

asm void _ffltu_join (void)
{
    bxeq lr
    mov r3, #0x9e
    bmi @normalised
    clz r12, r0
    movs r0, r0, lsl r12
    sub r3, r3, r12
@normalised:
    ands r2, r0, #0xff
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    tst r2, #0x80
    bxeq lr
    ands r1, r2, #0x7f
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
}

/* unsigned 64-bit integer (r0 low, r1 high) to float */
asm void func_020d9214 (void)
{
    cmp r1, #0
    bne @high_not_0
    movs r0, r0
    b _ffltu_join
@high_not_0:
    mov r3, #32
    bmi @normalised
    clz r12, r1
    movs r1, r1, lsl r12
    sub r3, r3, r12
    orr r1, r1, r0, lsr r3
    rsb r2, r3, #32
    mov r0, r0, lsl r2
@normalised:
    cmp r0, #0
    orrne r1, r1, #1
    add r3, r3, #0x9e
    ands r2, r1, #0xff
    add r0, r1, r1
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    tst r2, #0x80
    bxeq lr
    ands r1, r2, #0x7f
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
}
// clang-format on
