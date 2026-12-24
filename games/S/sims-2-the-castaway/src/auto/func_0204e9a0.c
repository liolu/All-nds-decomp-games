#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0204e9a0(void) {
    stmfd sp!, {r4, lr}
    add r2, r0, #0x2000
    mov r4, #0x0
    str r4, [r2, #0x9b8]
    mov r2, r4
L_0204e9b4:
    add r3, r0, r4
    add r3, r3, #0x2000
    add r3, r3, #0x178
    add ip, r3, #0x800
    add r4, r4, #0x1
    cmp r4, #0x3f
    swpb r3, r2, [ip]
    ble L_0204e9b4
    add r3, r0, #0x1b8
    add lr, r3, #0x2800
L_0204e9dc:
    ldrb r4, [r1, r2]
    cmp r4, #0x0
    beq L_0204ea14
    add r3, r0, r2
    add r3, r3, #0x2000
    add r3, r3, #0x178
    add ip, r3, #0x800
    swpb r3, r4, [ip]
    add r2, r2, #0x1
    ldr r3, [lr, #0x0]
    cmp r2, #0x3f
    add r3, r3, #0x1
    str r3, [lr, #0x0]
    blt L_0204e9dc
L_0204ea14:
    ldr r1, [r0, #0x74]
    orr r1, r1, #0x4
    str r1, [r0, #0x74]
    ldmfd sp!, {r4, pc}
}
// clang-format on
