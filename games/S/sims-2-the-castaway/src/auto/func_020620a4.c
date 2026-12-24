#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020c3c48[];
// clang-format off
asm void func_020620a4(void) {
    ldr r1, =data_020c3c48
    mov r3, #0x1
    add r2, r1, #0x18
    swpb r1, r3, [r2]
    ldrh r0, [r0, #0x4]
    bx lr
}
// clang-format on
