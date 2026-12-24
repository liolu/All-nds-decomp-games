#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffadf8();
extern void func_0207c1c4();
extern void func_0208db88();
extern void func_0208db98();
extern void func_0208e48c();
extern void func_020917c0();
extern void func_020917d0();
extern void func_020a0b2c();
extern void func_020a107c();
extern void func_020a1220();
extern void func_020a1548();
extern void func_020a1884();
extern void func_020a2934();
extern void func_020a36d4();
extern char data_020d61c0[];
// clang-format off
asm void func_020739ec(void) {
    stmfd sp!, {r3, r4, r5, lr}
    sub sp, sp, #0x8
    mov r5, r0
    ldr r2, [r5, #0xc]
    ldr r0, [r5, #0x10]
    mov r4, r1
    str r2, [sp, #0x0]
    str r0, [sp, #0x4]
    bl func_020a1884
    mov r1, r4
    bl func_020a107c
    ldr r0, [r5, #0x10]
    tst r0, #0x1
    add r0, r5, r0, asr #0x1
    ldreq r1, [r5, #0xc]
    beq L_02073a38
    ldr r2, [r0, #0x0]
    ldr r1, [r5, #0xc]
    ldr r1, [r2, r1]
L_02073a38:
    blx r1
    ldr r2, [r5, #0xc]
    ldr r0, [sp, #0x0]
    mov r3, #0x1
    cmp r2, r0
    add r0, sp, #0x0
    bne L_02073a68
    ldr r1, [r5, #0x10]
    ldr r0, [r0, #0x4]
    cmp r1, r0
    cmpne r2, #0x0
    moveq r3, #0x0
L_02073a68:
    add r1, r5, #0x1c
    cmp r4, #0x0
    addeq sp, sp, #0x8
    swpb r0, r3, [r1]
    ldmeqfd sp!, {r3, r4, r5, pc}
    bl func_0207c1c4
    bl func_0208db88
    bl func_0208e48c
    bl func_0208db98
    bl func_0208e48c
    bl func_020917c0
    bl func_01ffadf8
    bl func_020917d0
    bl func_01ffadf8
    bl func_020a1884
    mov r1, r4
    bl func_020a1548
    ldr r0, =data_020d61c0
    ldr r1, [r5, #0x24]
    ldr r0, [r0, #0x8]
    bl func_020a0b2c
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r3, r4, r5, pc}
    ldr r0, =data_020d61c0
    ldr r1, [r5, #0x30]
    ldr r0, [r0, #0x8]
    bl func_020a0b2c
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r3, r4, r5, pc}
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x1
    bl func_020a1220
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, pc}
    ldr r0, [r5, #0x24]
    ldr r0, [r0, #0xc]
    tst r0, #0x8
    movne r0, #0x2
    moveq r0, #0x6
    str r0, [r5, #0x8]
    bl func_020a2934
    ldr r0, [r0, #0xd0]
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, pc}
    bl func_020a2934
    mov r1, #0x0
    bl func_020a36d4
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
