/* compiler: 2.0/sp2p2 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020bc91c(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x8]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    bx lr
}
// clang-format on
