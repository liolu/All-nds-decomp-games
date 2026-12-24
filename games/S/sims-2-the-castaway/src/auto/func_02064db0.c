#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02064cd8();
extern void func_02067b64();
extern void func_02067cac();
extern void func_02093bb8();
extern void func_02093cb4();
extern void func_02096514();
extern void func_020966ec();
extern void func_02096714();
extern void func_0209678c();
extern void func_020967a0();
extern void func_0209682c();
extern void func_02096840();
extern void func_02096920();
extern void func_020a1884();
extern char data_020bc5b0[];
// clang-format off
asm void func_02064db0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x174
    mov r10, r0
    add r0, sp, #0x168
    bl func_020966ec
    add r0, sp, #0x15c
    bl func_020966ec
    add r0, sp, #0x150
    bl func_020966ec
    bl func_020a1884
    mov r4, #0x0
    ldr r0, [r0, #0x14]
    mov r6, r10
    str r0, [sp, #0x0]
    mov r2, r4
    mov r3, r4
L_02064df0:
    mov r5, r3
L_02064df4:
    add r0, r6, r5
    add r1, r0, #0x110
    add r5, r5, #0x1
    cmp r5, #0x6
    swpb r0, r2, [r1]
    blo L_02064df4
    add r4, r4, #0x1
    cmp r4, #0x6
    add r6, r6, #0x6
    blo L_02064df0
    ldr r1, =data_020bc5b0
    ldr r0, [sp, #0x0]
    bl func_02093bb8
    mov r7, r0
    add r0, sp, #0x12c
    mov r1, r7
    bl func_02096920
    mov r0, #0x0
    str r0, [sp, #0x8]
    ldr r1, [sp, #0x8]
    ldr r4, [sp, #0x12c]
    ldr r3, [sp, #0x130]
    ldr r2, [sp, #0x134]
    add r0, sp, #0x168
    str r1, [sp, #0x4]
    mov r11, r1
    str r4, [sp, #0x168]
    str r3, [sp, #0x16c]
    str r2, [sp, #0x170]
    bl func_0209678c
    cmp r0, #0x0
    bls L_020654f4
L_02064e74:
    add r0, sp, #0x120
    add r1, sp, #0x168
    mov r2, r11
    bl func_02096714
    ldr r3, [sp, #0x120]
    ldr r2, [sp, #0x124]
    ldr r1, [sp, #0x128]
    add r0, sp, #0x15c
    str r3, [sp, #0x15c]
    str r2, [sp, #0x160]
    str r1, [sp, #0x164]
    bl func_020967a0
    ldr r1, =0x2fd6225b
    mov r8, r0
    cmp r8, r1
    beq L_020654e0
    ldr r0, =0xdfb12acd
    cmp r8, r0
    bgt L_02064fa8
    bge L_020653cc
    ldr r0, =0xa8d184ef
    cmp r8, r0
    bgt L_02064f38
    bge L_0206540c
    ldr r0, =0x8895b646
    cmp r8, r0
    bgt L_02064f08
    bge L_02065200
    ldr r0, =0x805798cc
    cmp r8, r0
    bgt L_02064ef8
    beq L_0206511c
    b L_020654e0
L_02064ef8:
    ldr r0, =0x809bfa56
    cmp r8, r0
    beq L_02065098
    b L_020654e0
L_02064f08:
    ldr r0, =0x9616553f
    cmp r8, r0
    bgt L_02064f28
    bge L_020651d4
    ldr r0, =0x8ea2d64b
    cmp r8, r0
    beq L_020653ac
    b L_020654e0
L_02064f28:
    ldr r0, =0xa5357d08
    cmp r8, r0
    beq L_0206536c
    b L_020654e0
L_02064f38:
    ldr r0, =0xd11d6717
    cmp r8, r0
    bgt L_02064f78
    bge L_02065174
    ldr r0, =0xba78580a
    cmp r8, r0
    bgt L_02064f68
    bge L_02065258
    ldr r0, =0xb2694026
    cmp r8, r0
    beq L_020653ec
    b L_020654e0
L_02064f68:
    ldr r0, =0xcce58e2e
    cmp r8, r0
    beq L_020652dc
    b L_020654e0
L_02064f78:
    ldr r0, =0xda47eff7
    cmp r8, r0
    bgt L_02064f98
    bge L_02065148
    ldr r0, =0xd7e2be9b
    cmp r8, r0
    beq L_0206538c
    b L_020654e0
L_02064f98:
    ldr r0, =0xdb6e4e6f
    cmp r8, r0
    beq L_020654a4
    b L_020654e0
L_02064fa8:
    ldr r0, =0x27276279
    cmp r8, r0
    bgt L_02065028
    bge L_020654c4
    ldr r0, =0xf3e27c18
    cmp r8, r0
    bgt L_02064ff8
    bge L_020652dc
    ldr r0, =0xed9e7fad
    cmp r8, r0
    bgt L_02064fe8
    bge L_020650f0
    ldr r0, =0xeb5296ca
    cmp r8, r0
    beq L_020651a0
    b L_020654e0
L_02064fe8:
    ldr r0, =0xefc1d2df
    cmp r8, r0
    beq L_02065284
    b L_020654e0
L_02064ff8:
    ldr r0, =0xb4d2a74
    cmp r8, r0
    bgt L_02065018
    bge L_020652b0
    ldr r0, =0x8085901
    cmp r8, r0
    beq L_02065464
    b L_020654e0
L_02065018:
    ldr r0, =0x123510ae
    cmp r8, r0
    beq L_020652dc
    b L_020654e0
L_02065028:
    ldr r0, =0x68de29ae
    cmp r8, r0
    bgt L_02065068
    bge L_020652dc
    ldr r0, =0x5e00d1c3
    cmp r8, r0
    bgt L_02065058
    bge L_02065438
    ldr r0, =0x27ce430a
    cmp r8, r0
    beq L_0206522c
    b L_020654e0
L_02065058:
    ldr r0, =0x65b8f595
    cmp r8, r0
    beq L_020652dc
    b L_020654e0
L_02065068:
    ldr r0, =0x732a908e
    cmp r8, r0
    bgt L_02065088
    bge L_020652dc
    ldr r0, =0x731b5b5d
    cmp r8, r0
    beq L_020650c4
    b L_020654e0
L_02065088:
    ldr r0, =0x789db16d
    cmp r8, r0
    beq L_02065484
    b L_020654e0
L_02065098:
    add r0, sp, #0x114
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x114
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x138]
    b L_020654e0
L_020650c4:
    add r0, sp, #0x108
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x108
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x13c]
    b L_020654e0
L_020650f0:
    add r0, sp, #0xfc
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xfc
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x140]
    b L_020654e0
L_0206511c:
    add r0, sp, #0xf0
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xf0
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x144]
    b L_020654e0
L_02065148:
    add r0, sp, #0xe4
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xe4
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x148]
    b L_020654e0
L_02065174:
    add r0, sp, #0xd8
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xd8
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [sp, #0x14c]
    b L_020654e0
L_020651a0:
    add r0, sp, #0xcc
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xcc
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    ldr r1, =0x186a0
    mul r1, r0, r1
    str r1, [r10, #0xa4]
    b L_020654e0
L_020651d4:
    add r0, sp, #0xc0
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xc0
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x134]
    b L_020654e0
L_02065200:
    add r0, sp, #0xb4
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xb4
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x138]
    b L_020654e0
L_0206522c:
    add r0, sp, #0xa8
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xa8
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x13c]
    b L_020654e0
L_02065258:
    add r0, sp, #0x9c
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x9c
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x140]
    b L_020654e0
L_02065284:
    add r0, sp, #0x90
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x90
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x144]
    b L_020654e0
L_020652b0:
    add r0, sp, #0x84
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x84
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    str r0, [r10, #0x148]
    b L_020654e0
L_020652dc:
    add r0, sp, #0x15c
    mov r9, #0x0
    bl func_0209678c
    cmp r0, #0x0
    bls L_020654e0
    add r6, sp, #0x15c
    add r5, sp, #0x150
L_020652f8:
    add r0, sp, #0x78
    mov r1, r6
    mov r2, r9
    bl func_02096714
    ldr r1, [sp, #0x78]
    ldr r0, [sp, #0x7c]
    str r1, [sp, #0x150]
    ldr r1, [sp, #0x80]
    str r0, [sp, #0x154]
    mov r0, r5
    str r1, [sp, #0x158]
    bl func_020967a0
    mov r4, r0
    mov r0, r5
    bl func_0209682c
    mov r1, r0
    mov r0, r7
    bl func_02096514
    mov r3, r0
    mov r2, r4
    mov r0, r10
    mov r1, r8
    bl func_02064cd8
    add r9, r9, #0x1
    mov r0, r6
    bl func_0209678c
    cmp r9, r0
    blo L_020652f8
    b L_020654e0
L_0206536c:
    add r0, sp, #0x6c
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x6c
    bl func_02096840
    str r0, [r10, #0x10]
    b L_020654e0
L_0206538c:
    add r0, sp, #0x60
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x60
    bl func_02096840
    str r0, [r10, #0xf0]
    b L_020654e0
L_020653ac:
    add r0, sp, #0x54
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x54
    bl func_02096840
    str r0, [r10, #0xf4]
    b L_020654e0
L_020653cc:
    add r0, sp, #0x48
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x48
    bl func_02096840
    str r0, [r10, #0xf8]
    b L_020654e0
L_020653ec:
    add r0, sp, #0x3c
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x3c
    bl func_02096840
    str r0, [r10, #0xfc]
    b L_020654e0
L_0206540c:
    ldr r0, [sp, #0x8]
    cmp r0, #0xa
    bge L_02065428
    ldr r2, [sp, #0x8]
    add r1, sp, #0x15c
    mov r0, r10
    bl func_02067b64
L_02065428:
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
    b L_020654e0
L_02065438:
    ldr r0, [sp, #0x4]
    cmp r0, #0xe
    bge L_02065454
    ldr r2, [sp, #0x4]
    add r1, sp, #0x15c
    mov r0, r10
    bl func_02067cac
L_02065454:
    ldr r0, [sp, #0x4]
    add r0, r0, #0x1
    str r0, [sp, #0x4]
    b L_020654e0
L_02065464:
    add r0, sp, #0x30
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x30
    bl func_02096840
    str r0, [r10, #0x100]
    b L_020654e0
L_02065484:
    add r0, sp, #0x24
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x24
    bl func_02096840
    str r0, [r10, #0x104]
    b L_020654e0
L_020654a4:
    add r0, sp, #0x18
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0x18
    bl func_02096840
    str r0, [r10, #0x108]
    b L_020654e0
L_020654c4:
    add r0, sp, #0xc
    add r1, sp, #0x15c
    mov r2, #0x0
    bl func_02096714
    add r0, sp, #0xc
    bl func_02096840
    str r0, [r10, #0x10c]
L_020654e0:
    add r0, sp, #0x168
    add r11, r11, #0x1
    bl func_0209678c
    cmp r11, r0
    blo L_02064e74
L_020654f4:
    ldr r0, =0x186a0
    mov r5, #0x0
    add r3, sp, #0x138
L_02065500:
    ldr r1, [r3, r5, lsl #0x2]
    add r2, r10, r5, lsl #0x4
    mul r4, r1, r0
    add r1, r10, r5, lsl #0x2
    str r4, [r2, #0x44]
    ldr r1, [r1, #0x134]
    add r5, r5, #0x1
    str r1, [r2, #0x48]
    cmp r5, #0x6
    blo L_02065500
    add r3, r10, #0x14c
    mov r2, #0x0
    swpb r2, r2, [r3]
    ldr r1, =data_020bc5b0
    ldr r0, [sp, #0x0]
    bl func_02093cb4
    add sp, sp, #0x174
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
