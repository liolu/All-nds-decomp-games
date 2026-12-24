#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02025f84();
extern void func_0204c194();
extern void func_0204c1dc();
extern void func_0204c464();
extern void func_0204cf48();
// clang-format off
asm void func_02025df4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r1
    mov r10, r0
    cmp r4, #0x1
    ldmlofd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r0, r10, #0x3000
    ldrb r1, [r0, #0x3d2]
    add r0, r10, #0xb4
    add r2, r0, #0x1000
    sub r1, r1, #0x1
    mov r0, #0xe4
    mla r0, r1, r0, r2
    mov r1, #0x0
    bl func_0204c194
    add r0, r10, #0x3000
    ldrb r1, [r0, #0x3d2]
    add r0, r10, #0xe10
    add r2, r0, #0x1000
    sub r1, r1, #0x1
    mov r0, #0xe4
    mla r0, r1, r0, r2
    mov r1, #0x0
    bl func_0204c194
    add r2, r10, #0x3000
    add r0, r2, #0xd2
    add r1, r0, #0x300
    swpb r0, r4, [r1]
    ldrb r1, [r2, #0x3d2]
    add r0, r10, #0xb4
    add r2, r0, #0x1000
    mov r0, #0xe4
    sub r1, r1, #0x1
    mla r0, r1, r0, r2
    mov r1, #0x1
    bl func_0204c194
    add r0, r10, #0x3000
    ldrb r1, [r0, #0x3d2]
    add r0, r10, #0xe10
    add r2, r0, #0x1000
    sub r1, r1, #0x1
    mov r0, #0xe4
    mla r0, r1, r0, r2
    mov r1, #0x1
    bl func_0204c194
    add r0, r10, #0x2fc
    mov r8, #0x0
    mov r6, #0x6
    add r9, r0, #0x2c00
    add r4, r10, #0x3000
    mov r7, #0x5
    mov r5, r8
    mov r11, r6
L_02025ec4:
    ldrb ip, [r4, #0x3d2]
    mov r0, r9
    mov r1, r7
    mov r2, r6
    mov r3, r5
    str ip, [sp, #0x0]
    bl func_0204c464
    ldrb r3, [r4, #0x3d2]
    mov r0, r9
    mov r1, r11
    str r3, [sp, #0x0]
    mov r2, r11
    bl func_0204c1dc
    add r8, r8, #0x1
    cmp r8, #0x5
    add r9, r9, #0xe4
    blt L_02025ec4
    add r0, r10, #0x2fc
    add r0, r0, #0x2c00
    bl func_0204cf48
    mvn r2, #0x0
    str r2, [sp, #0x0]
    add r0, r10, #0x3000
    ldrb r3, [r0, #0x3d2]
    add r0, r10, #0x358
    mov r1, #0x7
    sub r3, r3, #0x1
    mov r3, r3, lsl #0x10
    mov r3, r3, asr #0x10
    bl func_0204c464
    add r0, r10, #0x358
    bl func_0204cf48
    add r0, r10, #0x3000
    ldr r0, [r0, #0x3d4]
    cmp r0, #0x2
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mvn r1, #0x0
    bl func_02025f84
    add r1, r10, #0x3000
    add r0, r10, #0x2fc
    ldrb r1, [r1, #0x3d1]
    add r2, r0, #0x2c00
    mov r0, #0xe4
    mla r0, r1, r0, r2
    mov r1, #0x1
    bl func_0204c194
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
