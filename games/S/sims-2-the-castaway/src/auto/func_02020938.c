#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02020938(void) {
    mov ip, r0
    mov r3, #0x0
L_02020940:
    ldr r2, [ip, #0xc90]
    cmp r1, r2
    bne L_02020964
    mov r1, #0x14
    mla r0, r3, r1, r0
    add r1, r0, #0xca0
    mov r0, #0x1
    swpb r0, r0, [r1]
    bx lr
L_02020964:
    add r3, r3, #0x1
    cmp r3, #0x4
    add ip, ip, #0x14
    blt L_02020940
    bx lr
}
// clang-format on
