/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_021170d0(void) {
    mov r3, #0xff000000
    cmp r3, r0, lsl #0x1
    bhs L_021170e4
    movs r2, #0x1
    bx lr
L_021170e4:
    cmp r3, r1, lsl #0x1
    bhs L_021170f4
    movs r2, #0x1
    bx lr
L_021170f4:
    orr r3, r0, r1
    movs r3, r3, lsl #0x1
    bxeq lr
    cmp r0, r1
    bx lr
}
// clang-format on
