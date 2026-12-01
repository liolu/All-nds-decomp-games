#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_0206e65c[];
extern char data_02086ae8[];
extern char data_02087f60[];
// clang-format off
asm void func_0202b010(void) {
    ldr r2, =data_02087f60
    mov r3, #0x0
    ldr r0, =data_0206e65c
    str r3, [r2, #0x28]
    str r3, [r0, #0x0]
    add r1, r2, #0x4
    mov r0, #0x1
    swpb r0, r0, [r1]
    add r1, r2, #0x3
    swpb r0, r3, [r1]
    add r1, r2, #0x2
    swpb r0, r3, [r1]
    add r1, r2, #0x1
    swpb r0, r3, [r1]
    ldr r1, =data_02086ae8
    swpb r0, r3, [r1]
    bx lr
}
// clang-format on
