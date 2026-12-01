#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020b8b18[];
// clang-format off
asm void func_0203de5c(void) {
    ldr r1, =data_020b8b18
    add r1, r1, #0x1
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
