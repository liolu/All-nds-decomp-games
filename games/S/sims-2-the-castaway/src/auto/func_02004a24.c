#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02004a24(void) {
    ldr r0, [r0, #0x20]
    mov r2, #0x0
    add r1, r0, #0x14c
    swpb r0, r2, [r1]
    mov r0, #0x1
    bx lr
}
// clang-format on
