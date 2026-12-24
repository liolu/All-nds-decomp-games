#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020701ec(void) {
    stmfd sp!, {r3, lr}
    ldr lr, [r0, #0x14]
    mov ip, #0x0
    cmp lr, #0x0
    ldmlsfd sp!, {r3, pc}
    ldr r1, [r0, #0x10]
L_02070204:
    ldr r3, [r1, #0x4]
    cmp r3, r2
    bne L_020702a4
    ldr r2, [r1, #0x8]
    subs r2, r2, #0x1
    str r2, [r1, #0x8]
    ldmnefd sp!, {r3, pc}
    ldr r2, [r0, #0x14]
    mov ip, #0x0
    sub r2, r2, #0x1
    str r2, [r0, #0x14]
    ldr r2, [r1, #0x10]
    tst r2, #0x1
    ldrne r2, [r0, #0x20]
    subne r2, r2, #0x1
    strne r2, [r0, #0x20]
    ldrh r2, [r1, #0xc]
    ldr r3, [r0, #0x8]
    add r3, r3, r2, asr #0x8
    swpb r2, ip, [r3]
    ldr r3, [r0, #0x14]
    cmp r3, #0x0
    ldmeqfd sp!, {r3, pc}
    mov r2, #0x14
    mul r2, r3, r2
    ldr r3, [r0, #0x10]
    ldr r0, [r3, r2]
    add r2, r3, r2
    str r0, [r1, #0x0]
    ldr r0, [r2, #0x4]
    str r0, [r1, #0x4]
    ldr r0, [r2, #0x8]
    str r0, [r1, #0x8]
    ldrh r0, [r2, #0xc]
    strh r0, [r1, #0xc]
    ldrh r0, [r2, #0xe]
    strh r0, [r1, #0xe]
    ldr r0, [r2, #0x10]
    str r0, [r1, #0x10]
    ldmfd sp!, {r3, pc}
L_020702a4:
    add ip, ip, #0x1
    cmp ip, lr
    add r1, r1, #0x14
    blo L_02070204
    ldmfd sp!, {r3, pc}
}
// clang-format on
