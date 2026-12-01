#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204c188();
extern void func_02051840();
extern char data_02087750[];
// clang-format off
asm void func_02021ddc(void) {
    stmfd sp!, {r3, lr}
    bl func_02051840
    ldr r1, =0x4001000
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x10000
    str r0, [r1, #0x0]
    bl func_0204c188
    ldr r1, =data_02087750
    ldrb r0, [r1, #0x1]
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, pc}
}
// clang-format on
