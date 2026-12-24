#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02012ecc();
extern void func_02012ee0();
extern void func_020130cc();
extern void func_020130d8();
extern void func_02061390();
extern void func_020691ac();
extern void func_020a2934();
extern void func_020a34f0();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020a91cc();
extern void func_020aa0f8();
extern char data_020b7ca4[];
extern char data_020b7cac[];
extern char data_020c4328[];
extern char data_020d6c5c[];
// clang-format off
asm void func_02012b00(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x98
    mov r6, r0
    add r0, r6, #0x38
    bl func_020aa0f8
    add r0, r6, #0xb4
    bl func_020aa0f8
    add r0, r6, #0x3f0
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r0, r6, #0x3f0
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0xc]
    blx r2
    add r0, r6, #0x400
    ldrh r0, [r0, #0x24]
    tst r0, #0x8
    ldreq r0, [r6, #0x4ac]
    cmpeq r0, #0x0
    beq L_02012b74
    mov r0, r6
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x1c]
    blx r1
    add sp, sp, #0x98
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_02012b74:
    ldrb r0, [r6, #0x4c5]
    cmp r0, #0x0
    beq L_02012bc0
    ldrb r0, [r6, #0x4a5]
    cmp r0, #0x0
    beq L_02012bb0
    ldr r0, =data_020d6c5c
    ldr r0, [r0, #0x18]
    tst r0, #0x1
    beq L_02012bb0
    add r0, r6, #0xc4
    add r1, r0, #0x400
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_02012bc0
L_02012bb0:
    add r0, r6, #0xc4
    add r1, r0, #0x400
    mov r0, #0x0
    swpb r0, r0, [r1]
L_02012bc0:
    ldrb r0, [r6, #0x4c4]
    cmp r0, #0x0
    ldr r0, [r6, #0x48c]
    beq L_02012be8
    add r0, r0, #0x5
    str r0, [r6, #0x48c]
    cmp r0, #0x7f
    movgt r0, #0x7f
    strgt r0, [r6, #0x48c]
    b L_02012bf8
L_02012be8:
    subs r0, r0, #0xa
    str r0, [r6, #0x48c]
    movmi r0, #0x0
    strmi r0, [r6, #0x48c]
L_02012bf8:
    ldr r4, [r6, #0x484]
    mvn r0, #0x0
    cmp r4, r0
    beq L_02012c18
    bl func_020a2934
    ldr r2, [r6, #0x48c]
    mov r1, r4
    bl func_020a34f0
L_02012c18:
    ldr r0, [r6, #0x478]
    cmp r0, #0x0
    addeq sp, sp, #0x98
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    mov r1, #0x0
    add r0, sp, #0x68
    sub r3, sp, #0x4
    str r1, [sp, #0x68]
    str r1, [sp, #0x6c]
    str r1, [sp, #0x70]
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r6, #0x4b4]
    ldr r3, [r3, #0x0]
    ldr r1, [r0, #0x44]
    ldr r2, =data_020b7ca4
    add r0, sp, #0x74
    bl func_02061390
    mov r3, #0x0
    add r0, sp, #0x74
    add r4, sp, #0x50
    ldmia r0, {r0, r1, r2}
    stmia r4, {r0, r1, r2}
    add r0, sp, #0x80
    str r3, [sp, #0x80]
    str r3, [sp, #0x84]
    str r3, [sp, #0x88]
    sub r3, sp, #0x4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r1, =data_020c4328
    ldr r3, [r3, #0x0]
    ldr r2, =data_020b7cac
    ldr r1, [r1, #0xc]
    add r0, sp, #0x8c
    bl func_020691ac
    add r0, sp, #0x8c
    add r3, sp, #0x5c
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r0, [r6, #0x474]
    cmp r0, #0x0
    beq L_02012e0c
    ldr r1, [r6, #0x4c8]
    cmp r1, #0x0
    beq L_02012ce8
    cmp r1, #0x1
    beq L_02012d74
    cmp r1, #0x2
    beq L_02012e04
    b L_02012e0c
L_02012ce8:
    mov r1, #0x1
    bl func_020a7c90
    mov r1, #0x0
    add r0, sp, #0x20
    mov r3, r1
    mov r2, #0x800
    bl func_020130d8
    add r0, sp, #0x14
    mov r1, r4
    add r2, sp, #0x20
    bl func_020130cc
    add r0, sp, #0x14
    sub r3, sp, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, sp, #0x8
    mov r1, r6
    ldmia r3, {r2, r3}
    bl func_02012ee0
    add r0, r6, #0x4e0
    add r1, sp, #0x8
    bl func_02012ecc
    ldr r0, [r6, #0x4e0]
    sub r0, r0, #0x14000
    str r0, [r6, #0x4e0]
    ldr r0, [r6, #0x4e4]
    sub r0, r0, #0x16000
    str r0, [r6, #0x4e4]
    ldr r0, [r6, #0x474]
    ldr r1, [r6, #0x4e0]
    bl func_020a7c30
    ldr r0, [r6, #0x474]
    ldr r1, [r6, #0x4e4]
    bl func_020a7c4c
    b L_02012e0c
L_02012d74:
    mov r1, #0x1
    bl func_020a7c90
    mov r1, #0x0
    add r0, sp, #0x44
    mov r3, r1
    mov r2, #0x800
    bl func_020130d8
    add r0, sp, #0x38
    add r1, sp, #0x5c
    add r2, sp, #0x44
    bl func_020130cc
    add r0, sp, #0x38
    sub r3, sp, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r0, sp, #0x2c
    mov r1, r6
    ldmia r3, {r2, r3}
    bl func_02012ee0
    add r0, r6, #0xd4
    add r0, r0, #0x400
    add r1, sp, #0x2c
    bl func_02012ecc
    ldr r0, [r6, #0x4d4]
    sub r0, r0, #0x14000
    str r0, [r6, #0x4d4]
    ldr r0, [r6, #0x4d8]
    sub r0, r0, #0x16000
    str r0, [r6, #0x4d8]
    ldr r0, [r6, #0x474]
    ldr r1, [r6, #0x4d4]
    bl func_020a7c30
    ldr r0, [r6, #0x474]
    ldr r1, [r6, #0x4d8]
    bl func_020a7c4c
    b L_02012e0c
L_02012e04:
    mov r1, #0x0
    bl func_020a7c90
L_02012e0c:
    ldr r0, [r6, #0x474]
    mov r1, #0x1
    bl func_020a91cc
    ldr r0, [r6, #0x474]
    bl func_020a7cbc
    cmp r0, #0x0
    beq L_02012e8c
    mov r4, #0x0
    mov r5, r4
    mov r7, r4
L_02012e34:
    ldr r0, [r6, #0x474]
    bl func_020a7c44
    add r1, r0, #0x7000
    add r2, r6, r4, lsl #0x2
    ldr r0, [r2, #0x3d0]
    add r1, r5, r1
    bl func_020a7c30
    ldr r0, [r6, #0x474]
    bl func_020a7c60
    mov r1, r0
    add r0, r6, r4, lsl #0x2
    ldr r0, [r0, #0x3d0]
    add r1, r1, #0xa000
    bl func_020a7c4c
    add r0, r6, r4, lsl #0x2
    ldr r0, [r0, #0x3d0]
    mov r1, r7
    bl func_020a91cc
    add r4, r4, #0x1
    cmp r4, #0x3
    add r5, r5, #0x12000
    blo L_02012e34
L_02012e8c:
    ldr r0, [r6, #0x47c]
    tst r0, #0x1
    add r0, r6, r0, asr #0x1
    ldreq r1, [r6, #0x478]
    beq L_02012eac
    ldr r2, [r0, #0x0]
    ldr r1, [r6, #0x478]
    ldr r1, [r2, r1]
L_02012eac:
    blx r1
    mov r0, #0x1
    add sp, sp, #0x98
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
