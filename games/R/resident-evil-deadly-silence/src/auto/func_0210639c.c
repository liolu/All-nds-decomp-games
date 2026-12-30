/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Clears 36 bytes: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_0210639c(void) {
    mov r1, #0x0
    mov r2, #0x0
    mov r3, #0x0
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r2, r3}
    bx lr
}
// clang-format on
