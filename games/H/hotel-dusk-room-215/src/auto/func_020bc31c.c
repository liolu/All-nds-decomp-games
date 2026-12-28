/* compiler: 2.0/sp1p5 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020bc31c(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r3, [r0, #0x1c]
    mov r3, #0x0
    stmia r0!, {r1, r3}
    stmia r0!, {r1, r2, r3}
    mov r2, #0x0
    stmia r0!, {r1, r3}
    add r0, #0x4
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
