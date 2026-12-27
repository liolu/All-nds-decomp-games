/* compiler: 2.0/sp2p2 */
/* Audio frame decoder, written in assembly. */
// clang-format off
asm void func_ov007_020c1ef4(void) {
    add r1, r3, #0x200
    add r1, r1, r7, lsl #2
    rsb r7, r6, #0
    mov r6, r6, lsl #1
    sub r7, r7, r6
L_020c1f08:
    ldrh r5, [r0], #2
    mov r11, #0xe
L_020c1f10:
    ldr r10, [r1]
    mov r2, r5, lsr r11
    and r2, r2, #3
    mla r2, r6, r2, r7
    add r10, r10, r2
    str r10, [r1], r9
    subs r11, r11, #2
    bge L_020c1f10
    subs r8, r8, #1
    bne L_020c1f08
    ldmfd sp!, {r1, pc}
}
// clang-format on
