#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002414();
extern void func_0200421c();
extern void func_02066798();
// clang-format off
asm void func_02004034(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r1, [r4, #0x2c]
    tst r1, #0x1
    beq L_02004060
    bl func_02002414
    add r3, r0, #0x38
    mov r2, #0x0
    mov r1, #0xa
    swpb r2, r2, [r3]
    bl func_02066798
L_02004060:
    ldr r0, [r4, #0x2c]
    tst r0, #0x2
    ldmeqfd sp!, {r4, pc}
    mov r0, r4
    bl func_0200421c
    ldr r0, [r4, #0x2c]
    bic r0, r0, #0x2
    str r0, [r4, #0x2c]
    ldmfd sp!, {r4, pc}
}
// clang-format on
