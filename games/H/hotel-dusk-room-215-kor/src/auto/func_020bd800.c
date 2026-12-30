/* compiler: 2.0/sp2p2 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020bd800(void) {
    str r2, [r0, #0x14]
    str r2, [r0, #0x28]
    str r1, [r0, #0x18]
    neg r1, r1
    str r1, [r0, #0x24]
    mov r1, #0x1
    mov r2, #0x0
    lsl r1, r1, #0xc
    mov r3, #0x0
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r2, r3}
    add r0, #0x8
    stmia r0!, {r2, r3}
    add r0, #0x8
    stmia r0!, {r2, r3}
    stmia r0!, {r2, r3}
    str r1, [r0, #0x0]
    bx lr
}
// clang-format on
