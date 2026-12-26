/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

/* NitroSDK matrix setter: written in Thumb assembly in the SDK (fx_mtx*.c). */
// clang-format off
asm void func_020083f8(void) {
    stmia r0!, {r1}
    mov r1, #0x0
    str r2, [r0, #0x8]
    mov r2, #0x0
    stmia r0!, {r1, r2}
    bx lr
}
// clang-format on
