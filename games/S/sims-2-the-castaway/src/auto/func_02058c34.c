#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02058c34(void) {
    mov ip, #0x0
    swpb r1, ip, [r0]
    mvn r3, #0x0
L_02058c40:
    add r1, r0, ip
    add r2, r1, #0x1
    add ip, ip, #0x1
    cmp ip, #0x3
    swpb r1, r3, [r2]
    blo L_02058c40
    mov r1, #0x0
    str r1, [r0, #0x4]
    str r1, [r0, #0x8]
    bx lr
}
// clang-format on
