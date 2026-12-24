#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020646d0(void) {
    mvn r1, #0x0
    str r1, [r0, #0x0]
    add r2, r0, #0x8
    mov r3, #0x0
    swpb r1, r3, [r2]
    add r2, r0, #0x9
    swpb r1, r3, [r2]
    str r3, [r0, #0xc]
    bx lr
}
// clang-format on
