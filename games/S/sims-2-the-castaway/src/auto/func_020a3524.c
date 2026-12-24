#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern char func_0209b268[];
// clang-format off
asm void func_020a3524(void) {
    add r3, r0, r1
    ldr ip, =func_0209b268
    mov r0, r1
    add r3, r3, #0x180
    mov r1, r2
    swpb r2, r2, [r3]
    bx ip
}
// clang-format on
