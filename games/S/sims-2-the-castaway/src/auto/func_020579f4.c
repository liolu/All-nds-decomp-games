#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020533e0();
extern void func_02059384();
// clang-format off
asm void func_020579f4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    mov r4, r1
    mov r6, r2
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r5, #0x4]
    strh r0, [r5, #0x6]
    ldr r2, [r6, #0x0]
    ldr r1, [r6, #0x8]
    ldr r0, [r4, #0x20]
    mov r7, r2, asr #0xc
    mov r8, r1, asr #0xc
    mov r9, #0x0
    bl func_020533e0
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmlefd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    mov r6, r9
L_02057a40:
    ldr r3, [r4, #0x0]
    mov r0, r6
    ldr r1, [r3, r9, lsl #0x3]
    ldr r2, [r1, #0x0]
    cmp r2, #0x0
    ble L_02057ae0
    add r1, r3, r9, lsl #0x3
    ldr r1, [r1, #0x4]
L_02057a60:
    ldr ip, [r1, #0x8]
    ldrsh r3, [ip, #0x0]
    cmp r7, r3
    blt L_02057ad0
    ldrsh r3, [ip, #0x2]
    cmp r7, r3
    bge L_02057ad0
    ldrsh r3, [ip, #0x4]
    cmp r8, r3
    blt L_02057ad0
    ldrsh r3, [ip, #0x6]
    cmp r8, r3
    bge L_02057ad0
    ldr r2, [r4, #0x24]
    add r3, r5, #0x3
    swpb r2, r2, [r3]
    add r3, r5, #0x2
    swpb r2, r9, [r3]
    strh r0, [r5, #0x0]
    ldr r0, [r1, #0x8]
    ldrsh r0, [r0, #0x0]
    sub r0, r7, r0
    strh r0, [r5, #0x4]
    ldr r0, [r1, #0x8]
    ldrsh r0, [r0, #0x4]
    sub r0, r8, r0
    strh r0, [r5, #0x6]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
L_02057ad0:
    add r0, r0, #0x1
    cmp r0, r2
    add r1, r1, #0x2c
    blt L_02057a60
L_02057ae0:
    ldr r0, [r4, #0x20]
    add r9, r9, #0x1
    bl func_020533e0
    ldr r0, [r0, #0x0]
    cmp r9, r0
    blt L_02057a40
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
