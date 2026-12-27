/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
#pragma thumb on
asm void func_0213d53c(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x8]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    bx lr
}
// clang-format on
