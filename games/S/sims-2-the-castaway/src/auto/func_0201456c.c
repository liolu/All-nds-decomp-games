#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200dfc8();
extern void func_0200dfd8();
extern void func_0200e010();
extern void func_020174a4();
extern void func_02098e1c();
extern void func_02098e34();
extern void func_02098f6c();
extern void func_020a7c44();
extern void func_020a7c60();
extern char data_020b8068[];
extern char data_020b8078[];
extern char data_020b8128[];
// clang-format off
asm void func_0201456c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x18
    mov r4, r0
    ldr r1, [r4, #0xec]
    mov r7, #0x0
    ldr r0, [r1, #0x968]
    add r5, r1, #0x168
    cmp r0, #0x2
    ldreq r0, [r5, #0x814]
    cmpeq r0, #0x0
    bne L_020145d4
    ldr r0, [r5, #0x888]
    bl func_020a7c44
    mov r6, r0
    ldr r0, [r5, #0x888]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x0
    mov r1, r6
    bl func_02098e1c
    add r1, sp, #0x0
    mov r0, r4
    mov r2, #0x1000000
    bl func_0200dfd8
    cmp r0, #0x0
    movne r7, #0x1
L_020145d4:
    cmp r7, #0x0
    bne L_020145f4
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x60]
    ldr r0, [r0, #0x64]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    b L_020147f0
L_020145f4:
    add r0, r5, #0x930
    bl func_02098e34
    mov r2, #0x6000
    subs r0, r2, r0
    mov lr, #0x0
    sbcs r0, lr, r1
    bge L_0201469c
    mov r1, #0x1
    ldr r5, =data_020b8078
    ldr r9, =data_020b8068
    mov r7, lr
    mov r2, lr
    mov r0, lr
    mov ip, r1
L_0201462c:
    ldr r8, [r4, #0xec]
    ldr r10, [r9, #0x10]
    add r3, r8, #0x590
    add r11, r3, r7
    ldr r3, [r11, #0x134]
    mov r6, ip
    cmp r3, r10
    bne L_02014660
    ldr r11, [r11, #0x138]
    ldr r10, [r5, #0x4]
    cmp r11, r10
    cmpne r3, #0x0
    moveq r6, r2
L_02014660:
    cmp r6, #0x0
    moveq r3, r1
    movne r3, r0
    cmp r3, #0x0
    bne L_02014688
    ldr r6, [r9, #0x58]
    ldr r3, [r9, #0x5c]
    add r8, r8, r7
    str r6, [r8, #0x6c4]
    str r3, [r8, #0x6c8]
L_02014688:
    add lr, lr, #0x1
    cmp lr, #0x3
    add r7, r7, #0x148
    blt L_0201462c
    b L_020147f0
L_0201469c:
    mov r2, #0x1
    ldr r1, [r4, #0xe8]
    sub r0, r2, #0x2
    cmp r1, r0
    beq L_020146c4
    ldr r0, [r4, #0xec]
    add r0, r0, #0x500
    ldrsb r0, [r0, #0x74]
    cmp r1, r0
    movne r2, lr
L_020146c4:
    cmp r2, #0x0
    beq L_020146f8
    mov r0, r4
    add r1, r5, #0x800
    bl func_020174a4
    cmp r0, #0x1
    bne L_020146f8
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x50]
    ldr r0, [r0, #0x54]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    b L_020147f0
L_020146f8:
    ldr r0, [r5, #0x888]
    bl func_020a7c44
    mov r6, r0
    ldr r0, [r5, #0x888]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x8
    mov r1, r6
    bl func_02098e1c
    add r0, sp, #0x10
    add r1, sp, #0x8
    add r2, r4, #0x20
    bl func_02098f6c
    mov r2, #0x1
    ldr r1, [r4, #0xe8]
    sub r0, r2, #0x2
    cmp r1, r0
    beq L_02014754
    ldr r0, [r4, #0xec]
    add r0, r0, #0x500
    ldrsb r0, [r0, #0x74]
    cmp r1, r0
    movne r2, #0x0
L_02014754:
    cmp r2, #0x0
    beq L_020147a0
    add r0, sp, #0x10
    bl func_02098e34
    subs r0, r0, #0x400000
    sbcs r0, r1, #0x0
    bge L_020147a0
    mov r0, r4
    mov r1, #0x2
    bl func_0200dfc8
    mov r1, #0x1
    str r1, [r0, #0x10]
    mov r0, r4
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_020147dc
L_020147a0:
    mov r0, r4
    mov r1, #0x2
    bl func_0200dfc8
    mov r2, #0x0
    str r2, [r0, #0x10]
    ldr r1, [r4, #0xe8]
    sub r0, r2, #0x1
    cmp r1, r0
    beq L_020147dc
    mov r0, r4
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x1
    swpb r0, r0, [r1]
L_020147dc:
    ldr r2, =data_020b8128
    mov r0, r4
    add r1, r4, #0xf0
    mov r3, #0x1
    bl func_0200e010
L_020147f0:
    ldr r0, [r4, #0x13c]
    cmp r0, #0x0
    addeq sp, sp, #0x18
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r6, #0x0
    mov r7, r6
    mov r2, #0x3f
    mov r0, #0x3b
L_02014810:
    ldr r1, [r4, #0x13c]
    mov r1, r1, asr r7
    and r5, r1, #0x3f
    cmp r5, #0x0
    ble L_02014850
    mov r0, #0x6
    mul r3, r6, r0
    mov r0, #0x3f
    mvn r1, r0, lsl r3
    ldr r2, [r4, #0x13c]
    sub r0, r5, #0x1
    and r1, r2, r1
    orr r0, r1, r0, lsl r3
    add sp, sp, #0x18
    str r0, [r4, #0x13c]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02014850:
    mvn r1, r2, lsl r7
    ldr r3, [r4, #0x13c]
    add r6, r6, #0x1
    and r3, r3, r1
    orr r1, r3, r0, lsl r7
    str r1, [r4, #0x13c]
    cmp r6, #0x4
    add r7, r7, #0x6
    blt L_02014810
    add sp, sp, #0x18
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
