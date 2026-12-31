/* compiler: 2.0/sp2p2 */
/* _ll_ushr: unsigned 64-bit shift to the right
 * ASM: Metrowerks runtime, hand-written, the same routine as _ll_shl (func_02002b44) with the words exchanged. */
// clang-format off
asm void func_02002f94(void)
{
    ands r2, r2, #0x3f
    bxeq lr
    subs r3, r2, #0x20
    bge @over_31
    rsb r3, r2, #0x20
    mov r0, r0, lsr r2
    orr r0, r0, r1, lsl r3
    mov r1, r1, lsr r2
    bx lr
@over_31:
    mov r0, r1, lsr r3
    mov r1, #0
    bx lr
}
// clang-format on
