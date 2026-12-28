/* compiler: 2.0/sp1p5 -thumb */
/* Matrix setter of the fx library, written in Thumb assembly in the original. */
// clang-format off
asm void func_020bc900(void) {
    str r2, [r0, #0x0]
    str r2, [r0, #0x28]
    str r1, [r0, #0x20]
    neg r1, r1
    str r1, [r0, #0x8]
    mov r3, #0x1
    mov r1, #0x0
    lsl r3, r3, #0xc
    mov r2, #0x0
    str r2, [r0, #0x4]
    add r0, #0xc
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2}
    str r2, [r0, #0x4]
    add r0, #0xc
    stmia r0!, {r1, r2}
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
