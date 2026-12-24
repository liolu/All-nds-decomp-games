#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0204c1dc(void) {
    add ip, r0, #0xce
    swpb r1, r1, [ip]
    add ip, r0, #0xcf
    swpb r1, r2, [ip]
    add r2, r0, #0xd0
    swpb r1, r3, [r2]
    ldrsh r2, [sp, #0x0]
    add r1, r0, #0xd1
    swpb r0, r2, [r1]
    bx lr
}
// clang-format on
