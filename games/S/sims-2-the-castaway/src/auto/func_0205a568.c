#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a4c00();
extern void func_020a4d18();
extern void func_020a4d64();
// clang-format off
asm void func_0205a568(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x8
    mov r10, r0
    ldr r0, [r10, #0x8]
    mov r9, r1
    cmp r0, #0x0
    mov r7, #0x0
    ble L_0205a5e4
    mov r6, #0x4
    mov r8, r7
    add r5, sp, #0x4
    mov r4, r6
L_0205a598:
    ldr r1, [r10, #0x4]
    mov r0, r9
    add r1, r1, r8
    mov r2, r6
    add r1, r1, #0xc
    bl func_020a4d64
    ldr r1, [r10, #0x4]
    mov r0, r9
    add r1, r1, r8
    ldr r3, [r1, #0x14]
    mov r1, r5
    mov r2, r4
    str r3, [sp, #0x4]
    bl func_020a4d64
    ldr r0, [r10, #0x8]
    add r7, r7, #0x1
    cmp r7, r0
    add r8, r8, #0x18
    blt L_0205a598
L_0205a5e4:
    mov r0, r9
    mov r1, #0x2
    bl func_020a4d18
    mov r0, r9
    mov r1, #0x6
    mov r2, #0x1
    bl func_020a4c00
    add r1, r10, #0xa00
    ldrh r4, [r1, #0x14]
    add r2, r0, #0x4
    mvn r3, #0x0
    strh r4, [r0, #0x0]
    ldrh r1, [r1, #0x16]
    strh r1, [r0, #0x2]
    ldrb r0, [r10, #0xa18]
    swpb r0, r0, [r2]
    str r3, [sp, #0x0]
    ldr r2, [r10, #0x9e8]
    cmp r2, #0x0
    beq L_0205a650
    ldr r0, [r10, #0xc]
    ldr r1, =0x2aaaaaab
    sub r2, r2, r0
    smull r0, r3, r1, r2
    mov r0, r2, lsr #0x1f
    add r3, r0, r3, asr #0x2
    str r3, [sp, #0x0]
L_0205a650:
    add r1, sp, #0x0
    mov r0, r9
    mov r2, #0x4
    bl func_020a4d64
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
