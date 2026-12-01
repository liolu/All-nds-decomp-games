#include "m2c.h"

void func_0203fef4(void);
void func_0203ff44(void);
void func_020400fc(void);
void func_02040200(void);
extern char data_02063dc8[];
extern char data_02063de0[];
extern char data_02063e04[];
extern char data_02063e1c[];
extern char data_02063e4c[];
extern char data_02063ffc[];
extern char data_02064014[];
extern char data_0206402c[];
extern char data_02064044[];
extern char data_02064078[];
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_02086ce0[];
// clang-format off
asm void func_0200a390(void) {
    stmdb sp!, {r3, r4, r5, lr}
    mov r5, r0
    bl func_02040200
    ldmia r5, {r0, r4}
    cmp r0, #0x2
    bne @13
    ldrsb r0, [r4, #0x0]
    cmp r0, #0x30
    bne @9
    ldr r1, =data_0206e684
    ldr r0, =data_0206e678
    ldr r3, [r1, #0x0]
    ldr r2, [r0, #0x0]
    str r3, [r1, #0x4]
    str r2, [r0, #0x4]
    ldrsb r0, [r4, #0x1]
    cmp r0, #0x30
    bne @1
    ldr r0, =data_02063de0
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@1
    cmp r0, #0x31
    bne @2
    ldr r0, =data_02063e04
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@2
    cmp r0, #0x32
    bne @3
    ldr r0, =data_02063e4c
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@3
    cmp r0, #0x34
    bne @4
    ldr r0, =data_02064014
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@4
    cmp r0, #0x35
    bne @5
    ldr r0, =data_02064044
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@5
    cmp r0, #0x36
    bne @6
    ldr r0, =data_02063dc8
    bl func_0203ff44
    ldr r3, =data_02086ce0
    add r2, r4, #0x2
    mov r1, #0x2
    str r0, [r3, #0x4]
    bl func_0203fef4
    b @13
@6
    cmp r0, #0x37
    bne @7
    ldr r0, =data_0206402c
    bl func_0203ff44
    add r2, r4, #0x2
    mov r1, #0x2
    bl func_0203fef4
    b @13
@7
    cmp r0, #0x38
    bne @8
    ldr r0, =data_02063ffc
    bl func_0203ff44
    add r2, r4, #0x2
    mov r1, #0x2
    bl func_0203fef4
    b @13
@8
    cmp r0, #0x39
    bne @13
    ldr r0, =data_02064078
    bl func_0203ff44
    add r2, r4, #0x2
    mov r1, #0x2
    bl func_0203fef4
    b @13
@9
    cmp r0, #0x31
    bne @10
    ldr r2, =data_0206e684
    ldr r1, =data_0206e678
    ldr r4, [r2, #0x0]
    ldr r3, [r1, #0x0]
    ldr r0, =data_02063e1c
    str r4, [r2, #0x4]
    str r3, [r1, #0x4]
    bl func_0203ff44
    b @13
@10
    cmp r0, #0x32
    bne @11
    ldr r1, =data_02086ce0
    mov r0, #0x4
    swpb r0, r0, [r1]
    b @13
@11
    cmp r0, #0x33
    bne @12
    ldr r1, =data_02086ce0
    mov r0, #0x5
    swpb r0, r0, [r1]
    b @13
@12
    cmp r0, #0x34
    ldreq r1, =data_02086ce0
    moveq r0, #0x6
    swpeqb r0, r0, [r1]
@13
    mov r0, r5
    bl func_020400fc
    ldmia sp!, {r3, r4, r5, pc}
}
// clang-format on
