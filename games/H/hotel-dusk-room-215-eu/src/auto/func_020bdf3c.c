/* compiler: 2.0/sp1p5 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020bdf3c(void) {
    stmia r0!, {r2}
    mov r3, #0x0
    stmia r0!, {r1, r3}
    neg r1, r1
    stmia r0!, {r1, r2}
    mov r1, #0x1
    lsl r1, r1, #0xc
    str r3, [r0, #0x0]
    str r3, [r0, #0x4]
    str r3, [r0, #0x8]
    str r1, [r0, #0xc]
    bx lr
}
// clang-format on
