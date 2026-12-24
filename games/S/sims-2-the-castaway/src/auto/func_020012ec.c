#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020012ec(void) {
    str r1, [r0, #0x2c]
    str r2, [r0, #0x34]
    mov ip, #0x0
    str ip, [r0, #0x30]
    str ip, [r0, #0x3c]
    add r2, r0, #0x40
    swpb r1, ip, [r2]
    add r2, r0, #0x42
    swpb r1, ip, [r2]
    str r3, [r0, #0x44]
    bx lr
}
// clang-format on
