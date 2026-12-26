/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

/* NitroSDK matrix setter: written in Thumb assembly in the SDK (fx_mtx*.c). */
// clang-format off
asm void func_02008758(void) {
    str r1, [r0, #0x18]
    mov r3, #0x0
    stmia r0!, {r2, r3}
    neg r1, r1
    stmia r0!, {r1, r3}
    mov r1, #0x1
    lsl r1, r1, #0xc
    stmia r0!, {r1, r3}
    add r0, #0x4
    mov r1, #0x0
    stmia r0!, {r1, r2, r3}
    stmia r0!, {r1, r3}
    bx lr
}
// clang-format on
