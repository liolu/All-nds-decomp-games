#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0205b014(void) {
    str r1, [r0, #0x0]
    mov ip, #0x0
    str ip, [r0, #0x4]
    str ip, [r0, #0x8]
    str r2, [r0, #0xc]
    str r3, [r0, #0x10]
    add r1, r0, #0x18
    swpb r0, ip, [r1]
    bx lr
}
// clang-format on
