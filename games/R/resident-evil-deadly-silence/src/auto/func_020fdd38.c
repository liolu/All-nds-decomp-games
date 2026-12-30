/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

/* Rotation around the Z axis: written in assembly, see config/asm_allowed.txt. */
// clang-format off
asm void func_020fdd38(void) {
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
