#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02089754();
extern char data_020bc514[];
// clang-format off
asm void func_0206426c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, =data_020bc514
    bl func_02089754
    ldr r0, [r4, #0x8]
    cmp r0, #0x0
    beq L_02064294
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_02064294:
    mov r0, #0x0
    str r0, [r4, #0x8]
    add r1, r4, #0x4
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
