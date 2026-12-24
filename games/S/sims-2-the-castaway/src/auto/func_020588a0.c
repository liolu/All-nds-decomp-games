#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02058814();
extern void func_02058844();
// clang-format off
asm void func_020588a0(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    movs r5, r1
    mov r6, r0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    ldr r3, [r5, #0x4]
    cmp r3, #0x0
    blt L_0205892c
    cmp r3, #0x1
    bge L_0205892c
    ldr ip, [r5, #0x8]
    add r2, r6, #0x4
    mov r0, #0x44
    ldr r1, [ip, #0x24]
    mla r4, r3, r0, r2
    cmp r1, #0x0
    mov r7, #0x0
    ble L_02058914
L_020588e4:
    add r0, ip, r7, lsl #0x2
    ldr r0, [r0, #0x28]
    cmp r0, #0x0
    beq L_02058900
    ldr r1, [r4, r7, lsl #0x2]
    mov r0, r6
    bl func_02058844
L_02058900:
    ldr ip, [r5, #0x8]
    add r7, r7, #0x1
    ldr r0, [ip, #0x24]
    cmp r7, r0
    blt L_020588e4
L_02058914:
    mov r0, #0x0
    str r0, [r4, #0x40]
    ldr r1, [r5, #0x4]
    mov r0, r6
    bl func_02058814
    str r0, [r5, #0x4]
L_0205892c:
    add r1, r5, #0x1
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
