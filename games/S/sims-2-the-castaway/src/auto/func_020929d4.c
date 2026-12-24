#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0209a578();
// clang-format off
asm void func_020929d4(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r10, r0
    ldr r3, [r10, #0x28]
    mov r6, #0x0
    str r6, [r10, #0x1c]
    str r6, [r10, #0x20]
    add r2, r10, #0x24
    swpb r0, r6, [r2]
    str r1, [sp, #0x0]
    mov r0, r1
    add r5, r3, r0
    sub r0, r6, #0x1
    mov r7, r6
    mov r8, r6
    mov r9, r6
    str r0, [sp, #0x4]
L_02092a18:
    mov r0, r5
    add r1, sp, #0x8
    bl func_0209a578
    movs r4, r0
    beq L_02092aec
    ldr r0, [r10, #0x2c]
    mov r1, r4
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    cmp r0, #0x0
    ldr r0, [r10, #0x2c]
    mov r1, r4
    ldr r2, [r0, #0x0]
    addeq r7, r7, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r1, [sp, #0x8]
    ldr r2, [r10, #0x4]
    add r5, r5, r1
    add r11, r2, r0
    ldr r0, [r10, #0x2c]
    add r8, r8, r1
    ldr r2, [r0, #0x0]
    mov r1, r4
    ldr r2, [r2, #0x28]
    add r9, r9, r11
    add r6, r6, #0x1
    blx r2
    cmp r0, #0x0
    beq L_02092aec
    ldr r0, [r10, #0x2c]
    ldr r2, [sp, #0x0]
    ldr r3, [r0, #0x0]
    add r2, r2, r8
    ldr r3, [r3, #0x30]
    mov r1, r4
    str r2, [sp, #0x4]
    blx r3
    cmp r0, #0x0
    beq L_02092acc
    cmp r6, #0x1
    strgt r11, [r10, #0x1c]
    ldrgt r0, [sp, #0x8]
    strgt r0, [r10, #0x20]
L_02092acc:
    ldr r0, [r10, #0x2c]
    mov r1, r4
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x2c]
    blx r2
    add r1, r10, #0x24
    swpb r0, r0, [r1]
    b L_02092af4
L_02092aec:
    cmp r4, #0x0
    bne L_02092a18
L_02092af4:
    ldr r0, [sp, #0x0]
    str r8, [r10, #0x14]
    str r0, [r10, #0x10]
    str r6, [r10, #0xc]
    str r7, [r10, #0x8]
    ldr r0, [sp, #0x4]
    str r9, [r10, #0x18]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
