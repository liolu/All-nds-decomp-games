/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Sets a 2x2 scale matrix: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_020fdc10(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x8]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    bx lr
}
// clang-format on
