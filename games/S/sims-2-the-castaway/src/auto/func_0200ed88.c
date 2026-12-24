#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020081dc();
extern void func_0200f0d4();
extern void func_0200f0e0();
extern void func_0200f154();
extern void func_0200f15c();
extern void func_0200f168();
extern void func_0200f174();
extern void func_0200f1a8();
extern void func_0205fb94();
extern void func_0206478c();
extern void func_020858cc();
extern void func_020997e0();
extern void func_020a28ac();
extern void func_020a2934();
extern void func_020a3128();
extern void func_020a5c6c();
extern void func_020a5e44();
extern void func_020a7a94();
extern void func_020a9cf8();
extern char data_020ae5dc[];
extern char data_020ae5e8[];
extern char data_020b3850[];
extern char data_020b7aac[];
extern char func_020505e0[];
extern char func_02050758[];
// clang-format off
asm void func_0200ed88(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x30
    mov r5, r0
    ldr r0, =0x60c
    mov r7, r1
    mov r6, r2
    bl func_020997e0
    movs r4, r0
    beq L_0200f094
    mov r1, r5
    mov r2, r7
    mov r3, r6
    bl func_020a5c6c
    ldr r3, =data_020b7aac
    mov r1, r5
    add r0, r4, #0x38
    mov r2, #0x0
    str r3, [r4, #0x0]
    bl func_020a9cf8
    mov r1, r5
    add r0, r4, #0xb4
    mov r2, #0x0
    bl func_020a9cf8
    add r0, r4, #0x130
    add r1, r4, #0x148
    mov r2, #0x2
    bl func_020a7a94
    add r0, r4, #0x13c
    add r1, r4, #0x158
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x0
    add r2, r4, #0x28c
    swpb r1, r0, [r2]
    add r1, r4, #0x8d
    add r2, r1, #0x200
    swpb r1, r0, [r2]
    add r2, r4, #0x290
    swpb r1, r0, [r2]
    add r1, r4, #0x97
    add r2, r1, #0x200
    swpb r1, r0, [r2]
    add r2, r4, #0x298
    swpb r1, r0, [r2]
    add r1, r4, #0x200
    strh r0, [r1, #0x9a]
    add r0, r4, #0x2a0
    bl func_0200f1a8
    ldr r1, =func_02050758
    ldr r3, =func_020505e0
    str r1, [sp, #0x0]
    add r0, r4, #0x2c4
    mov r1, #0x5
    mov r2, #0x84
    bl func_020858cc
    ldr r0, =data_020b3850
    mov r1, #0x0
    ldr r3, [r0, #0x0]
    ldr r2, [r0, #0x4]
    mov r0, #0x1000
    str r3, [r4, #0x558]
    str r2, [r4, #0x55c]
    str r1, [r4, #0x560]
    str r0, [r4, #0x564]
    add r0, r4, #0x16c
    add r8, r0, #0x400
    add r0, r4, #0x19c
    add r5, r0, #0x400
L_0200ee98:
    mov r0, r8
    bl func_0200f1a8
    add r8, r8, #0x8
    cmp r8, r5
    blo L_0200ee98
    mov r0, r5
    bl func_0200f1a8
    mov r1, #0x0
    add r0, r4, #0x500
    strh r1, [r0, #0xa4]
    mov r2, r1
    mov r3, r1
    add r0, r4, #0x5d0
    str r1, [sp, #0x0]
    bl func_0200f174
    mov r2, #0x0
    str r2, [r4, #0x5d4]
    sub r1, r2, #0x1
    str r1, [r4, #0x5d8]
    str r1, [r4, #0x5dc]
    str r1, [r4, #0x5e4]
    str r2, [r4, #0x5e8]
    str r2, [r4, #0x5ec]
    str r2, [r4, #0x5f0]
    add r0, r4, #0x208
    str r2, [r4, #0x5f4]
    str r2, [r4, #0x604]
    add r1, r0, #0x400
    swpb r0, r2, [r1]
    bl func_020a2934
    mov r1, #0x2
    bl func_020a28ac
    str r0, [r4, #0x5d4]
    cmp r0, #0x0
    beq L_0200ef98
    bl func_0200f168
    mov r1, r0
    add r0, sp, #0x4
    bl func_020081dc
    ldr r0, [sp, #0x2c]
    cmp r0, #0x0
    moveq r5, #0x1
    movne r5, #0x0
    add r0, sp, #0x4
    bl func_0206478c
    cmp r5, #0x0
    ldrne r0, =0xf2fc665a
    ldreq r0, =0xf2fc6653
    str r0, [r4, #0x5e0]
    bl func_020a2934
    ldr r2, [r4, #0x5d4]
    ldr r1, [r4, #0x5e0]
    ldr r2, [r2, #0x4]
    bl func_020a3128
    bl func_020a2934
    ldr r2, [r4, #0x5d4]
    ldr r1, =0xb2765490
    ldr r2, [r2, #0x4]
    bl func_020a3128
    bl func_020a2934
    ldr r2, [r4, #0x5d4]
    ldr r1, =0x269eff8
    ldr r2, [r2, #0x4]
    bl func_020a3128
L_0200ef98:
    mov r3, #0x0
    mov r0, r3
L_0200efa0:
    add r1, r4, r3
    add r1, r1, #0x91
    add r3, r3, #0x1
    add r2, r1, #0x200
    and r3, r3, #0xff
    cmp r3, #0x6
    swpb r1, r0, [r2]
    blo L_0200efa0
    mov r3, #0x0
L_0200efc4:
    add r1, r4, r0
    add r1, r1, #0x8e
    add r0, r0, #0x1
    add r2, r1, #0x200
    and r0, r0, #0xff
    cmp r0, #0x2
    swpb r1, r3, [r2]
    blo L_0200efc4
    mov r0, r4
    add r1, r4, #0xb4
    bl func_020a5e44
    bl func_0200f15c
    bl func_0200f154
    cmp r0, #0x2
    beq L_0200f00c
    cmp r0, #0xd
    beq L_0200f018
    b L_0200f024
L_0200f00c:
    ldr r0, =data_020ae5dc
    str r0, [r4, #0x568]
    b L_0200f02c
L_0200f018:
    ldr r0, =data_020ae5e8
    str r0, [r4, #0x568]
    b L_0200f02c
L_0200f024:
    ldr r0, =data_020ae5dc
    str r0, [r4, #0x568]
L_0200f02c:
    mov r0, r4
    mov r1, #0x80000
    mov r2, #0x60000
    bl func_0200f0e0
    cmp r6, #0x0
    mov r5, #0x0
    ble L_0200f094
    ldr r8, =0x35c7a149
    ldr r9, =0xf89be826
L_0200f050:
    ldr r0, [r7, r5, lsl #0x3]
    cmp r0, r9
    beq L_0200f07c
    cmp r0, r8
    bne L_0200f088
    bl func_0200f0d4
    add r1, r7, r5, lsl #0x3
    ldr r1, [r1, #0x4]
    bl func_0205fb94
    str r0, [r4, #0x5ec]
    b L_0200f088
L_0200f07c:
    add r0, r7, r5, lsl #0x3
    ldr r0, [r0, #0x4]
    str r0, [r4, #0x604]
L_0200f088:
    add r5, r5, #0x1
    cmp r5, r6
    blt L_0200f050
L_0200f094:
    mov r0, r4
    add sp, sp, #0x30
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
