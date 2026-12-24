#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02092cdc();
extern void func_02092cf4();
extern void func_02093308();
// clang-format off
asm void func_02093088(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x64
    ldr r5, [sp, #0x88]
    mov r4, r0
    str r5, [r4, #0x0]
    ldr r0, [sp, #0x8c]
    ldr r5, [sp, #0x90]
    str r0, [r4, #0x4]
    mov r0, #0x0
    str r0, [r4, #0x8]
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    str r0, [r4, #0x14]
    str r5, [r4, #0x18]
    ldr r5, [r3, #0x0]
    add lr, r4, #0x40
    str r5, [r4, #0x1c]
    ldr r6, [r3, #0x4]
    add r5, r4, #0x80
    str r6, [r4, #0x20]
    ldr r6, [r3, #0x8]
    ldr r8, [sp, #0x80]
    str r6, [r4, #0x24]
    ldr r6, [r3, #0xc]
    ldr r7, [sp, #0x84]
    str r6, [r4, #0x28]
    ldr ip, [r3, #0x10]
    add r6, sp, #0x3c
    str ip, [r4, #0x2c]
    ldr ip, [r3, #0x14]
    str ip, [r4, #0x30]
    ldr ip, [r3, #0x18]
    str ip, [r4, #0x34]
    ldr ip, [r3, #0x1c]
    str ip, [r4, #0x38]
    ldr ip, [r3, #0x20]
    str ip, [r4, #0x3c]
    ldrb ip, [r3, #0x24]
    swpb ip, ip, [lr]
    ldr ip, [r3, #0x28]
    str ip, [r4, #0x44]
    ldr ip, [r3, #0x2c]
    str ip, [r4, #0x48]
    ldr ip, [r3, #0x30]
    str ip, [r4, #0x4c]
    ldr ip, [r3, #0x34]
    str ip, [r4, #0x50]
    ldr ip, [r3, #0x38]
    str ip, [r4, #0x54]
    ldr ip, [r3, #0x3c]
    str ip, [r4, #0x58]
    ldr ip, [r3, #0x40]
    str ip, [r4, #0x5c]
    ldr ip, [r3, #0x44]
    str ip, [r4, #0x60]
    ldr ip, [r3, #0x48]
    str ip, [r4, #0x64]
    str r0, [r4, #0x68]
    str r0, [r4, #0x6c]
    str r0, [r4, #0x70]
    str r0, [r4, #0x74]
    str r0, [r4, #0x78]
    str r0, [r4, #0x7c]
    swpb r0, r0, [r5]
    str r1, [r4, #0x84]
    str r8, [r4, #0x88]
    str r7, [r4, #0x8c]
    str r2, [r4, #0x90]
    ldr r0, [r3, #0x0]
    str r0, [sp, #0x18]
    ldr r0, [r3, #0x4]
    str r0, [sp, #0x1c]
    ldr r0, [r3, #0x8]
    str r0, [sp, #0x20]
    ldr r0, [r3, #0xc]
    str r0, [sp, #0x24]
    ldr r0, [r3, #0x10]
    str r0, [sp, #0x28]
    ldr r0, [r3, #0x14]
    str r0, [sp, #0x2c]
    ldr r0, [r3, #0x18]
    str r0, [sp, #0x30]
    ldr r0, [r3, #0x1c]
    str r0, [sp, #0x34]
    ldr r0, [r3, #0x20]
    str r0, [sp, #0x38]
    ldrb r0, [r3, #0x24]
    swpb r0, r0, [r6]
    ldr r0, [r3, #0x28]
    str r0, [sp, #0x40]
    ldr r0, [r3, #0x2c]
    str r0, [sp, #0x44]
    ldr r0, [r3, #0x30]
    str r0, [sp, #0x48]
    ldr r1, [r3, #0x34]
    add r0, sp, #0x18
    str r1, [sp, #0x4c]
    ldr r1, [r3, #0x38]
    str r1, [sp, #0x50]
    ldr r1, [r3, #0x3c]
    str r1, [sp, #0x54]
    ldr r1, [r3, #0x40]
    str r1, [sp, #0x58]
    ldr r1, [r3, #0x44]
    str r1, [sp, #0x5c]
    ldr r1, [r3, #0x48]
    str r1, [sp, #0x60]
    bl func_02092cdc
    cmp r0, #0x0
    beq L_02093270
    add r6, sp, #0x0
    add r5, sp, #0x18
L_02093248:
    ldr r1, [r4, #0x10]
    mov r0, r6
    add r2, r1, #0x1
    mov r1, r5
    str r2, [r4, #0x10]
    bl func_02092cf4
    mov r0, r5
    bl func_02092cdc
    cmp r0, #0x0
    bne L_02093248
L_02093270:
    ldr r0, [r4, #0x90]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x24]
    blx r1
    ldr r1, [sp, #0x94]
    add r0, r1, r0
    str r0, [r4, #0x14]
    ldr r0, [r4, #0x8c]
    cmp r0, #0x1
    bne L_020932b8
    ldr r1, [r4, #0x10]
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x4]
    mul r0, r1, r0
    mov r0, r0, asr #0x1
    rsb r0, r0, r2, asr #0x1
    str r0, [r4, #0x78]
    b L_020932e0
L_020932b8:
    cmp r0, #0x2
    movne r0, #0x0
    strne r0, [r4, #0x78]
    bne L_020932e0
    ldr r1, [r4, #0x10]
    ldr r0, [r4, #0x14]
    ldr r2, [r4, #0x4]
    mul r0, r1, r0
    sub r0, r2, r0
    str r0, [r4, #0x78]
L_020932e0:
    mov r0, r4
    bl func_02093308
    mov r0, r4
    add sp, sp, #0x64
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
}
// clang-format on
