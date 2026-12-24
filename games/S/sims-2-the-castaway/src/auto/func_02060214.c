#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02060214(void) {
    mvn r1, #0x0
    str r1, [r0, #0x0]
    mov r1, #0x0
    str r1, [r0, #0x4]
    str r1, [r0, #0x8]
    str r1, [r0, #0xc]
    str r1, [r0, #0x10]
    str r1, [r0, #0x14]
    str r1, [r0, #0x18]
    str r1, [r0, #0x1c]
    add r2, r0, #0x20
    mov r1, #0x1
    swpb r1, r1, [r2]
    bx lr
}
// clang-format on
