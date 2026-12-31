/* compiler: 2.0/sp2p2 */
/* _ll_sto_f: s64 to float. ASM: Metrowerks runtime, hand-written; small values continue in the body of _fflt. */
void _fflt_join(void);
// clang-format off
asm float _ll_sto_f(long long value)
{
    ands r2, r1, #0x80000000
    beq L_0200245c
    rsbs r0, r0, #0x0
    rsc r1, r1, #0x0
L_0200245c:
    cmp r1, #0x0
    bne L_0200246c
    movs r0, r0
    b _fflt_join
L_0200246c:
    clz r3, r1
    movs r1, r1, lsl r3
    rsb r3, r3, #0x20
    orr r1, r1, r0, lsr r3
    rsb ip, r3, #0x20
    movs r0, r0, lsl ip
    orrne r1, r1, #0x1
    add r3, r3, #0x9e
    ands ip, r1, #0xff
    add r0, r1, r1
    orr r0, r2, r0, lsr #0x9
    orr r0, r0, r3, lsl #0x17
    bxeq lr
    tst ip, #0x80
    bxeq lr
    ands r3, ip, #0x7f
    andeqs r3, r0, #0x1
    addne r0, r0, #0x1
    bx lr
}
// clang-format on
