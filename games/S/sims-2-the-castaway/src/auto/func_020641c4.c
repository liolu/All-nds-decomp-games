#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char data_020bc540[];
// clang-format off
asm void func_020641c4(void) {
    ldr r1, =data_020bc540
    add r2, r0, #0x4
    str r1, [r0, #0x0]
    mov r3, #0x0
    swpb r1, r3, [r2]
    str r3, [r0, #0x8]
    bx lr
}
// clang-format on
