#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02063a94();
extern char data_020c3c48[];
// clang-format off
asm void func_02063b00(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_02063a94
    cmp r0, #0x0
    ldrne r0, =data_020c3c48
    movne r2, #0x1
    ldreq r0, =data_020c3c48
    moveq r2, #0x0
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    ldrh r0, [r4, #0x4]
    ldmfd sp!, {r4, pc}
}
// clang-format on
