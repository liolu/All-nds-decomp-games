#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0205c504(void) {
    cmp r1, #0x0
    ldrne r2, =0xe8b6eebf
    cmpne r1, r2
    ldrne r2, =0x9aa00852
    cmpne r1, r2
    moveq r3, #0x1
    movne r3, #0x0
    cmp r1, #0x1
    ldrne r2, =0x64378dc5
    cmpne r1, r2
    ldrne r2, =0x1eaf3839
    cmpne r1, r2
    moveq r1, #0x1
    movne r1, #0x0
    cmp r1, #0x0
    bne L_0205c54c
    cmp r3, #0x0
    bne L_0205c554
L_0205c54c:
    mov r2, #0x1
    b L_0205c558
L_0205c554:
    mov r2, #0x0
L_0205c558:
    cmp r1, #0x0
    swpb r1, r2, [r0]
    cmpeq r3, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    bx lr
}
// clang-format on
