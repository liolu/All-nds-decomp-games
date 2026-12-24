#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201c208();
extern void func_0208e510();
extern void func_0208f10c();
extern void func_02090320();
extern void func_02093a3c();
extern void func_02093bb8();
extern void func_02093bf8();
extern void func_02093dd0();
extern void func_02098b68();
extern void func_020997e0();
extern void func_0209f044();
extern void func_020a1884();
extern char data_020b88dc[];
extern char data_020b8908[];
extern char data_020b8938[];
extern char data_020b8964[];
extern char data_020b8998[];
extern char data_020d6048[];
// clang-format off
asm void func_0201b6d4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r5, r0
    mov r7, r5
    add r6, r5, #0x118
    mov r4, #0x0
L_0201b6e8:
    mov r0, r7
    bl func_02098b68
    str r4, [r7, #0x10]
    add r1, r7, #0x14
    swpb r0, r4, [r1]
    str r4, [r7, #0x18]
    add r7, r7, #0x1c
    cmp r7, r6
    blo L_0201b6e8
    str r4, [r5, #0x118]
    str r4, [r5, #0x11c]
    str r4, [r5, #0x120]
    str r4, [r5, #0x124]
    str r4, [r5, #0x130]
    mov r0, #0xc0000
    str r0, [r5, #0x13c]
    add r1, r5, #0x4e
    str r4, [r5, #0x140]
    mov r0, #0x15
    add r2, r5, #0x4f
    str r0, [r5, #0x148]
    add r0, r5, #0x100
    strh r4, [r0, #0x4c]
    add r1, r1, #0x100
    swpb r0, r4, [r1]
    add r2, r2, #0x100
    ldr r0, =data_020d6048
    swpb r1, r4, [r2]
    bl func_0209f044
    cmp r0, #0x7
    beq L_0201b7a8
    mov r0, #0xd8
    bl func_020997e0
    cmp r0, #0x0
    beq L_0201b778
    bl func_0208e510
L_0201b778:
    str r0, [r5, #0x124]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, =data_020b88dc
    bl func_02093bb8
    mov r4, r0
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, =data_020b8908
    bl func_02093dd0
    mov r6, r0
    b L_0201b7e8
L_0201b7a8:
    mov r0, #0x18
    bl func_020997e0
    cmp r0, #0x0
    beq L_0201b7bc
    bl func_0208f10c
L_0201b7bc:
    str r0, [r5, #0x124]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, =data_020b8938
    bl func_02093bb8
    mov r4, r0
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, =data_020b8964
    bl func_02093dd0
    mov r6, r0
L_0201b7e8:
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r1, r6
    bl func_02093a3c
    mov r2, r0
    ldr r0, [r5, #0x124]
    mov r1, r4
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x8]
    blx r3
    bl func_020a1884
    ldr r0, [r0, #0x14]
    mov r1, r6
    bl func_02093bf8
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r1, =data_020b8998
    bl func_02093bb8
    str r0, [r5, #0x130]
    mov r0, #0x44
    bl func_020997e0
    cmp r0, #0x0
    beq L_0201b848
    bl func_02090320
L_0201b848:
    str r0, [r5, #0x150]
    ldr r1, [r5, #0x140]
    mov r0, r5
    orr r1, r1, #0x1
    str r1, [r5, #0x140]
    bl func_0201c208
    mov r0, r5
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
