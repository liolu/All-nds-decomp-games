#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020c3c3c[];
// clang-format off
asm void func_0205b038(void) {
    ldr r1, =data_020c3c3c
    mov r3, #0x0
    add r2, r1, #0x24
    swpb r1, r3, [r2]
    ldrh r0, [r0, #0x4]
    bx lr
}
// clang-format on
