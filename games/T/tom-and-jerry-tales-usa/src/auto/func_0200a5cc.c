#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_02086ce0[];
// clang-format off
asm void func_0200a5cc(void) {
    ldr r1, =data_02086ce0
    mov r0, #0x0
    swpb r0, r0, [r1]
    bx lr
}
// clang-format on
