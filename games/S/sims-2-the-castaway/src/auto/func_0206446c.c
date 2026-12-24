#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020829a4();
extern void func_0208fa4c();
extern void func_0208fb20();
extern void func_0208fb38();
extern void func_020917e0();
extern void func_02091984();
extern void func_02091fbc();
extern void func_02093bb8();
extern void func_02095148();
extern char data_020bc570[];
extern char data_020bc590[];
// clang-format off
asm void func_0206446c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x108
    mov r4, r0
    mov r9, r2
    mov r8, r3
    mov r3, r4
    mov r2, #0x0
L_02064488:
    ldrb r0, [r3, #0x8]
    cmp r0, #0x0
    bne L_02064694
    mov r0, #0x14
    mul r7, r2, r0
    add r6, r4, r7
    add r2, r6, #0x8
    mov r0, #0x1
    swpb r0, r0, [r2]
    mov r3, #0x1000
    ldrb r0, [r4, #0x14c]
    add r2, r6, #0x9
    rsb r3, r3, #0x0
    swpb r0, r0, [r2]
    ldr r2, [r6, #0x4]
    and r0, r1, r3, lsr #0x14
    and r0, r0, r3, lsr #0x14
    and r2, r2, r3
    orr r3, r2, r0
    mov r0, r1, asr #0xc
    bic r2, r3, #0xf000
    mov r0, r0, lsl #0x1c
    orr r5, r2, r0, lsr #0x10
    ldr r0, =0xf000ffff
    mov r1, r1, asr #0x10
    and r2, r5, r0
    mov r0, r1, lsl #0x14
    orr r3, r2, r0, lsr #0x4
    str r5, [r6, #0x4]
    mov r1, r3, lsl #0x14
    str r3, [r6, #0x4]
    mov r3, r1, lsr #0x14
    ldr r2, =data_020bc570
    add r0, sp, #0x8
    mov r1, #0x100
    bl func_020829a4
    ldr r0, [r4, #0x148]
    add r1, sp, #0x8
    bl func_02093bb8
    movs r5, r0
    beq L_02064544
    ldr r1, [r6, #0x4]
    mov r1, r1, lsl #0x4
    mov r1, r1, lsr #0x14
    bl func_02095148
    cmp r0, #0x0
    bne L_0206457c
L_02064544:
    add r3, r4, r7
    mov r0, #0x1000
    ldr r1, [r3, #0x4]
    rsb r0, r0, #0x0
    and r2, r1, r0
    bic r0, r2, #0xf000
    orr r1, r0, #0x5000
    ldr r0, =0xf000ffff
    and r0, r1, r0
    str r0, [r3, #0x4]
    ldr r0, [r4, #0x148]
    ldr r1, =data_020bc590
    bl func_02093bb8
    mov r5, r0
L_0206457c:
    ldrb r0, [r4, #0x14c]
    bl func_020917e0
    mov r2, r8, lsl #0x10
    mov r1, r5
    mov r2, r2, lsr #0x10
    bl func_02091984
    add r6, r4, r7
    str r0, [r6, #0xc]
    ldr r1, [r4, #0x148]
    mvn r0, #0x0
    str r1, [r6, #0x10]
    cmp r9, r0
    beq L_020645fc
    ldrb r0, [r4, #0x14c]
    bl func_020917e0
    mov r1, r9, lsl #0x4
    str r1, [sp, #0x0]
    mov r1, #0x10
    str r1, [sp, #0x4]
    ldr r2, [r6, #0x4]
    mov r1, r5
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x1c
    mov r3, r2, lsl #0x4
    mov r2, #0x0
    bl func_02091fbc
    ldr r1, [r6, #0x4]
    mov r0, r9, lsl #0x1c
    bic r1, r1, #0xf000
    orr r0, r1, r0, lsr #0x10
    str r0, [r6, #0x4]
    b L_02064630
L_020645fc:
    ldr r1, [r6, #0x4]
    ldrb r0, [r4, #0x14c]
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x1c
    mov r6, r1, lsl #0x4
    bl func_020917e0
    mov r1, r5
    mov r3, r6
    str r6, [sp, #0x0]
    mov r5, #0x10
    mov r2, #0x0
    str r5, [sp, #0x4]
    bl func_02091fbc
L_02064630:
    add r5, r4, #0xc
    ldr r0, [r5, r7]
    mov r1, #0x100000
    str r1, [r0, #0x0]
    ldr r0, [r5, r7]
    mov r1, #0xc0000
    str r1, [r0, #0x4]
    ldr r0, [r5, r7]
    ldr r1, [r4, #0x150]
    bl func_0208fb20
    add r6, r4, r7
    ldr r1, [r6, #0x4]
    ldr r0, [r5, r7]
    mov r1, r1, lsl #0x4
    mov r1, r1, lsr #0x14
    bl func_0208fa4c
    ldr r0, [r6, #0x4]
    ldr r2, [r4, #0x144]
    mov r1, r0, lsl #0x10
    ldr r0, [r5, r7]
    add r1, r2, r1, lsr #0x1c
    bl func_0208fb38
    add sp, sp, #0x108
    mov r0, r6
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
L_02064694:
    add r2, r2, #0x1
    cmp r2, #0x10
    add r3, r3, #0x14
    bne L_02064488
    mov r0, #0x0
    add sp, sp, #0x108
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
