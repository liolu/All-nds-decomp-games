#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020a4c00(void) {
    stmfd sp!, {r4, lr}
    ldr r3, [r0, #0x10]
    tst r3, #0x5
    bne L_020a4c6c
    cmp r1, #0x0
    blt L_020a4c6c
    ldmib r0, {r3, r4}
    add ip, r4, r1
    cmp ip, r3
    bgt L_020a4c6c
    str ip, [r0, #0x8]
    cmp r2, #0x0
    beq L_020a4c60
    cmp r1, #0x0
    mov lr, #0x0
    ble L_020a4c60
    mov ip, lr
L_020a4c44:
    ldr r2, [r0, #0x0]
    add r2, r4, r2
    add r3, lr, r2
    add lr, lr, #0x1
    cmp lr, r1
    swpb r2, ip, [r3]
    blt L_020a4c44
L_020a4c60:
    ldr r0, [r0, #0x0]
    add r0, r0, r4
    ldmfd sp!, {r4, pc}
L_020a4c6c:
    ldr r1, [r0, #0x10]
    orr r1, r1, #0x4
    str r1, [r0, #0x10]
    mov r0, #0x0
    ldmfd sp!, {r4, pc}
}
// clang-format on
