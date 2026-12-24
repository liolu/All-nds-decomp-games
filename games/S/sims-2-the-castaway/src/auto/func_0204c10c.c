#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208fb20();
// clang-format off
asm void func_0204c10c(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r6, r0
    mov r5, r1
    add r1, r6, #0xda
    swpb r0, r5, [r1]
    ldrh r0, [r6, #0xd8]
    tst r0, #0x2
    ldmeqfd sp!, {r4, r5, r6, pc}
    mov r4, #0x0
L_0204c130:
    add r0, r6, r4, lsl #0x2
    ldr r0, [r0, #0x40]
    cmp r0, #0x0
    beq L_0204c148
    mov r1, r5
    bl func_0208fb20
L_0204c148:
    add r4, r4, #0x1
    cmp r4, #0x6
    blt L_0204c130
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
