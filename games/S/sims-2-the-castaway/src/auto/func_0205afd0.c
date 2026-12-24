#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0205afd0(void) {
    mvn r1, #0x0
    str r1, [r0, #0x0]
    mov r2, #0x0
    str r2, [r0, #0x4]
    str r2, [r0, #0x8]
    str r2, [r0, #0xc]
    str r2, [r0, #0x10]
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
