/* compiler: 2.0/sp1p5 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020be3d8(void) {
    stmia r0!, {r2}
    mov r3, #0x0
    stmia r0!, {r1, r3}
    neg r1, r1
    stmia r0!, {r1, r2, r3}
    mov r1, #0x0
    mov r2, #0x0
    mov r3, #0x1
    lsl r3, r3, #0xc
    stmia r0!, {r1, r2, r3}
    mov r3, #0x0
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
