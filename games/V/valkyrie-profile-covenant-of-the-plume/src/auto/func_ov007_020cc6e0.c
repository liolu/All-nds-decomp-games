/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020cc6e0(void) {
    stmfd sp!, {r5, r6}
    ldr ip, [pc, #0xb6c]
    ldmia r0, {r3, r4, r5, r6}
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    and r5, ip, r5, lsr #1
    and r6, ip, r6, lsr #1
L_020cc700:
    ldmia r0, {r7, r8, r9, r10}
    add r0, r0, #0x100
    and r7, ip, r7, lsr #1
    and r8, ip, r8, lsr #1
    and r9, ip, r9, lsr #1
    and r10, ip, r10, lsr #1
    add r3, r3, r7
    add r4, r4, r8
    add r5, r5, r9
    add r6, r6, r10
    stmia r1, {r3, r4, r5, r6}
    add r1, r1, #0x100
    ldmia r0, {r3, r4, r5, r6}
    add r0, r0, #0x100
    and r3, ip, r3, lsr #1
    and r4, ip, r4, lsr #1
    and r5, ip, r5, lsr #1
    and r6, ip, r6, lsr #1
    add r7, r7, r3
    add r8, r8, r4
    add r9, r9, r5
    add r10, r10, r6
    stmia r1, {r7, r8, r9, r10}
    add r1, r1, #0x100
    subs r2, r2, #2
    bne L_020cc700
    ldmfd sp!, {r5, r6}
    mov pc, lr
}
// clang-format on
