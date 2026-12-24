#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200df10();
extern void func_0200dfc8();
extern void func_02010954();
extern void func_02010b8c();
extern void func_02010ba8();
extern void func_02077a84();
extern void func_02077adc();
extern void func_02098e1c();
extern void func_020a5e90();
extern void func_020a7cbc();
extern void func_020a7cd0();
extern char data_020b8068[];
extern char data_020b8078[];
// clang-format off
asm void func_02014e28(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x20
    mov r4, r0
    ldr r0, [r4, #0xec]
    ldr r0, [r0, #0x144]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_0201510c
    ldr r0, =data_020b8068
    mov r2, #0x0
    ldr r1, [r0, #0x88]
    ldr r0, [r0, #0x8c]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    ldr r5, [r4, #0xec]
    ldr r1, [r4, #0xd8]
L_02014e68:
    add r0, r5, r2, lsl #0x2
    ldr r0, [r0, #0xb14]
    cmp r0, r1
    bne L_020150f8
    add r0, r5, #0x2b4
    add r1, r0, #0x800
    ldr r0, [r1, r2, lsl #0x2]
    add r0, r0, #0x1
    str r0, [r1, r2, lsl #0x2]
    ldr r0, [r5, #0xaac]
    cmp r0, #0x6
    addeq sp, sp, #0x20
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    ldr r1, =data_020b8068
    ldr r2, =data_020b8078
    mov r9, #0x0
    ldr r7, [r2, #0x4]
    mov r3, #0x1
    ldr r1, [r1, #0x10]
    add r0, r5, #0x590
    mvn r4, #0x0
    mov r6, r9
    mov r2, r9
    mov lr, r3
L_02014ec8:
    ldr ip, [r0, #0x134]
    mov r10, lr
    cmp ip, r1
    bne L_02014ee8
    ldr r8, [r0, #0x138]
    cmp r8, r7
    cmpne ip, #0x0
    moveq r10, r6
L_02014ee8:
    cmp r10, #0x0
    moveq r8, r3
    movne r8, r2
    cmp r8, #0x1
    moveq r4, r9
    beq L_02014f10
    add r9, r9, #0x1
    cmp r9, #0x3
    add r0, r0, #0x148
    blt L_02014ec8
L_02014f10:
    mvn r0, #0x0
    cmp r4, r0
    addeq sp, sp, #0x20
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    mov r0, #0x0
    mov r1, #0x3
    bl func_020a5e90
    mov r7, r0
    add r0, r5, r7, lsl #0x2
    ldr r1, [r0, #0xb14]
    add r0, sp, #0x0
    bl func_02010b8c
    mov r0, #0x148
    mul r6, r4, r0
    add r4, r5, #0x590
    add r1, sp, #0x0
    add r0, r4, r6
    bl func_02010954
    add r0, sp, #0x0
    bl func_02010ba8
    add r0, r5, r6
    ldr r0, [r0, #0x690]
    mov r1, r7
    bl func_020a7cd0
    add r0, r4, r6
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x4]
    mov r2, #0x1
    blx r3
    mov r1, #0x10000
    add r0, sp, #0x8
    mov r2, r1
    bl func_02098e1c
    add r0, r4, r6
    mov r1, #0x1
    bl func_0200dfc8
    ldr r3, [sp, #0x8]
    ldr r2, [sp, #0xc]
    mov r1, #0x2
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    add r0, r4, r6
    bl func_0200dfc8
    ldr r1, [r0, #0xc]
    mov r2, #0x0
    orr r1, r1, #0x2
    str r1, [r0, #0xc]
    add r1, r0, #0x8
    swpb r0, r2, [r1]
    mov r1, #0x8000
    add r0, sp, #0x10
    sub r2, r1, #0x1c000
    bl func_02098e1c
    add r0, r4, r6
    mov r1, #0x2
    bl func_0200dfc8
    ldr r3, [sp, #0x10]
    ldr r2, [sp, #0x14]
    mov r1, #0x3
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    add r0, r4, r6
    bl func_0200dfc8
    ldr r1, [r0, #0xc]
    mov r2, #0x0
    orr r1, r1, #0x2
    str r1, [r0, #0xc]
    add r1, r0, #0x8
    swpb r0, r2, [r1]
    sub r1, r2, #0x18000
    add r0, sp, #0x18
    sub r2, r2, #0x14000
    bl func_02098e1c
    add r0, r4, r6
    mov r1, #0x3
    bl func_0200dfc8
    ldr r3, [sp, #0x18]
    ldr r2, [sp, #0x1c]
    add r1, r5, r6
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    ldr r0, [r1, #0x678]
    mvn r1, #0x0
    cmp r0, r1
    beq L_020150b0
    mov r1, #0x4
    bl func_02077a84
    mov r8, r4
    mov r7, r0
    add r0, r8, r6
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r5, r6
    str r7, [r0, #0x10]
    ldr r0, [r1, #0x678]
    mov r1, #0x4
    bl func_02077adc
    mov r7, r0
    add r0, r8, r6
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r7, #0x8
    str r1, [r0, #0x14]
L_020150b0:
    add r0, r4, r6
    mov r1, #0x1
    mov r2, #0x0
    bl func_0200df10
    ldr r0, =data_020b8068
    add r3, r5, r6
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0xc]
    mov r0, #0x0
    str r2, [r3, #0x6c4]
    str r1, [r3, #0x6c8]
    str r0, [r3, #0x68c]
    str r0, [r3, #0x6c0]
    ldr r0, [r5, #0xaac]
    add sp, sp, #0x20
    add r0, r0, #0x1
    str r0, [r5, #0xaac]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
L_020150f8:
    add r2, r2, #0x1
    cmp r2, #0x3
    blt L_02014e68
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
L_0201510c:
    ldr r1, [r4, #0x20]
    ldr r0, [r4, #0x8]
    add r0, r1, r0
    str r0, [r4, #0x20]
    ldr r1, [r4, #0x24]
    ldr r0, [r4, #0xc]
    add r0, r1, r0
    str r0, [r4, #0x24]
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
