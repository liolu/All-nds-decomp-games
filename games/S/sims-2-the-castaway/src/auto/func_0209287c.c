#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0209287c(void) {
    mvn r1, #0x0
    str r1, [r0, #0x0]
    mov r3, #0x0
    str r3, [r0, #0x4]
    str r3, [r0, #0x8]
    str r3, [r0, #0xc]
    str r1, [r0, #0x10]
    str r3, [r0, #0x14]
    str r3, [r0, #0x18]
    str r3, [r0, #0x1c]
    str r3, [r0, #0x20]
    add r2, r0, #0x24
    swpb r1, r3, [r2]
    str r3, [r0, #0x28]
    str r3, [r0, #0x2c]
    bx lr
}
// clang-format on
