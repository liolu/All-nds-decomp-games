#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020527b4(void) {
    mov ip, #0x0
    swpb r1, ip, [r0]
    mov r3, #0x7f
    str ip, [r0, #0x4]
    str ip, [r0, #0x8]
    add r2, r0, #0xc
    swpb r1, ip, [r2]
    mov r1, #0x4
    str ip, [r0, #0x10]
    str ip, [r0, #0x14]
    str r1, [r0, #0x18]
    str r3, [r0, #0x1c]
    sub r1, r3, #0x80
    str r1, [r0, #0x20]
    str ip, [r0, #0x24]
    str ip, [r0, #0x28]
    bx lr
}
// clang-format on
