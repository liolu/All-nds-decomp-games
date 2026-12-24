#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02000e70(void) {
    ldr ip, [sp, #0x4]
    str r2, [r0, #0x2c]
    ldr r2, [sp, #0x8]
    str ip, [r0, #0x30]
    str r2, [r0, #0x34]
    ldr r2, [sp, #0x0]
    str r3, [r0, #0x38]
    str r2, [r0, #0x3c]
    str r1, [r0, #0x48]
    add r1, r0, #0x4c
    mov r0, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
