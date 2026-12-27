/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
// clang-format off
asm void func_ov007_020ca184(void) {
    sub r7, r11, #0x100
    ldmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    add r7, r7, #0x100
    stmia r7, {r4, r5}
    mov pc, lr
}
// clang-format on
