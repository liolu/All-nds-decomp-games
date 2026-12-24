#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02047a2c();
extern void func_02056b20();
extern void func_02056c1c();
extern void func_02058320();
extern void func_020584b8();
extern void func_0205e390();
extern void func_0205fd1c();
extern void func_020605bc();
extern void func_02060ac4();
extern void func_02064210();
extern void func_0206a0c0();
extern void func_02073264();
extern void func_02073448();
extern void func_020935e8();
extern void func_02096d4c();
extern void func_020997e0();
extern void func_020a0c78();
extern void func_020a1010();
extern void func_020a10d8();
extern void func_020a1480();
extern void func_020a1884();
extern void func_020a2794();
extern void func_020a2934();
extern void func_020a3590();
extern void func_020a3788();
extern char data_020bc954[];
extern char data_020bc958[];
extern char data_020bc960[];
extern char data_020c3b24[];
extern char data_020c3f54[];
extern char data_020c401c[];
extern char data_020c404c[];
extern char data_020c4310[];
extern char data_020d6048[];
extern char data_020d61c0[];
// clang-format off
asm void func_02072de0(void) {
    stmfd sp!, {r3, r4, r5, lr}
    sub sp, sp, #0x8
    mov r1, #0x10
    mov r4, r0
    str r1, [sp, #0x0]
    mov r5, #0x8
    mov r0, #0x7
    mov r1, #0x20
    mov r2, #0x40
    mov r3, #0x180
    str r5, [sp, #0x4]
    bl func_02096d4c
    ldr r0, =data_020d61c0
    bl func_020a0c78
    bl func_020a1010
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x1
    bl func_020a10d8
    mov r0, #0x68
    bl func_020997e0
    cmp r0, #0x0
    beq L_02072e48
    ldr r1, =data_020bc954
    ldr r1, [r1, #0x0]
    bl func_020935e8
L_02072e48:
    str r0, [r4, #0x18]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
    bl func_020a1884
    mov r1, #0x1
    bl func_020a1480
    ldr r0, =0x8dc
    bl func_020997e0
    cmp r0, #0x0
    beq L_02072e7c
    ldr r1, [r4, #0x18]
    bl func_02047a2c
L_02072e7c:
    add r1, r4, #0x61
    str r0, [r4, #0x1c]
    add r2, r1, #0x100
    mov r1, #0x1
    swpb r1, r1, [r2]
    ldr r0, =data_020c4310
    bl func_02064210
    ldr r0, =data_020c401c
    bl func_020605bc
    ldr r0, =data_020c404c
    bl func_02060ac4
    ldr r0, =data_020c3b24
    bl func_02058320
    ldr r0, =data_020c3b24
    mov r1, #0x27
    mov r2, #0x1
    bl func_020584b8
    mov r5, r0
    bl func_02056b20
    mov r0, r5
    bl func_02056c1c
    ldr r0, =data_020c3f54
    mov r1, #0x27
    bl func_0205fd1c
    movs r5, r0
    beq L_02072ef8
L_02072ee4:
    mov r0, r5
    bl func_0205e390
    ldr r5, [r5, #0x40]
    cmp r5, #0x0
    bne L_02072ee4
L_02072ef8:
    mov r0, r4
    mov r1, #0x1
    bl func_02073264
    add r0, r4, #0x20
    bl func_0206a0c0
    bl func_020a2934
    mov r1, #0x1
    bl func_020a3788
    bl func_020a2934
    ldr r1, =0x6eede0dd
    mov r2, #0x0
    bl func_020a3590
    bl func_020a2934
    bl func_020a2794
    ldr r0, =data_020d6048
    ldr r0, [r0, #0x8]
    tst r0, #0x2
    beq L_02072f58
    ldr r1, =data_020bc958
    mov r0, r4
    ldmia r1, {r1, r2}
    bl func_02073448
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, pc}
L_02072f58:
    ldr r1, =data_020bc960
    mov r0, r4
    ldmia r1, {r1, r2}
    bl func_02073448
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
