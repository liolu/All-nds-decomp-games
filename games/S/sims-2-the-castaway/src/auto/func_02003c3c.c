#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002414();
extern void func_02066798();
// clang-format off
asm void func_02003c3c(void) {
    stmfd sp!, {r3, lr}
    ldr r1, [r0, #0x2c]
    tst r1, #0x1
    beq L_02003c64
    bl func_02002414
    add r3, r0, #0x38
    mov r2, #0x0
    mov r1, #0xa
    swpb r2, r2, [r3]
    bl func_02066798
L_02003c64:
    mov r0, #0x1
    ldmfd sp!, {r3, pc}
}
// clang-format on
