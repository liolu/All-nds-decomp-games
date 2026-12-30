/* compiler: 2.0/sp1p5 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020be960(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x10]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    stmia r0!, {r1, r2}
    add r0, r0, #0x4
    stmia r0!, {r1, r2}
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2}
    mov r3, #0x1
    lsl r3, r3, #0xc
    stmia r0!, {r1, r2}
    str r3, [r0, #0x0]
    bx lr
}
// clang-format on
