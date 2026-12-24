#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200cab0();
extern void func_0200f168();
extern void func_0201065c();
extern void func_020106c4();
extern void func_020106cc();
extern void func_02010728();
extern void func_0201073c();
extern void func_02010748();
extern void func_0201075c();
extern void func_02010770();
extern void func_02010778();
extern void func_02010784();
extern void func_02069164();
extern void func_02097260();
extern void func_0209787c();
extern void func_020a1220();
extern void func_020a1884();
extern void func_020a5e60();
extern void func_020a5e90();
extern void func_020a694c();
extern void func_020a696c();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020aa0f8();
extern char data_020ae5d4[];
extern char data_020b7a74[];
// clang-format off
asm void func_0200fbc4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x8
    mov r8, r0
    add r0, r8, #0x38
    bl func_020aa0f8
    add r0, r8, #0xb4
    bl func_020aa0f8
    ldrb r0, [r8, #0x608]
    cmp r0, #0x0
    bne L_0201020c
    ldr r0, [r8, #0x2b0]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_0201020c
    ldrb r0, [r8, #0x28c]
    cmp r0, #0x0
    bne L_0200fd54
    add r1, r8, #0x28c
    mov r0, #0x6
    swpb r0, r0, [r1]
    ldr r1, [r8, #0x560]
    ldr r0, =0x4cd
    ldr r4, [r8, #0x24c]
    cmp r1, r0
    mov r0, r4
    bge L_0200fc38
    mov r1, #0x0
    bl func_020a7c90
    b L_0200fd60
L_0200fc38:
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r8, #0x24c]
    bl func_020a696c
    ldr r3, [r8, #0x560]
    ldr r2, =0x4f6
    cmp r3, r2
    bge L_0200fc68
    mov r0, r4
    mov r1, #0x1
    bl func_020a694c
    b L_0200fd60
L_0200fc68:
    add r1, r2, #0x29
    cmp r3, r1
    bge L_0200fc84
    mov r0, r4
    mov r1, #0x2
    bl func_020a694c
    b L_0200fd60
L_0200fc84:
    add r1, r2, #0x52
    cmp r3, r1
    bge L_0200fca0
    mov r0, r4
    mov r1, #0x3
    bl func_020a694c
    b L_0200fd60
L_0200fca0:
    add r1, r2, #0x7b
    cmp r3, r1
    bge L_0200fcbc
    mov r0, r4
    mov r1, #0x4
    bl func_020a694c
    b L_0200fd60
L_0200fcbc:
    add r1, r2, #0xa4
    cmp r3, r1
    bge L_0200fcd8
    mov r0, r4
    mov r1, #0x5
    bl func_020a694c
    b L_0200fd60
L_0200fcd8:
    add r1, r2, #0xcd
    cmp r3, r1
    bge L_0200fcf4
    mov r0, r4
    mov r1, #0x6
    bl func_020a694c
    b L_0200fd60
L_0200fcf4:
    ldr r1, =0x6b8
    cmp r3, r1
    bge L_0200fd18
    cmp r0, #0xe
    movge r1, #0x7
    addlt r1, r0, #0x1
    mov r0, r4
    bl func_020a694c
    b L_0200fd60
L_0200fd18:
    ldr r1, =0x7d7
    cmp r3, r1
    bge L_0200fd3c
    cmp r0, #0x16
    movge r1, #0xf
    addlt r1, r0, #0x1
    mov r0, r4
    bl func_020a694c
    b L_0200fd60
L_0200fd3c:
    cmp r0, #0x22
    movge r1, #0x17
    addlt r1, r0, #0x1
    mov r0, r4
    bl func_020a694c
    b L_0200fd60
L_0200fd54:
    sub r0, r0, #0x1
    add r1, r8, #0x28c
    swpb r0, r0, [r1]
L_0200fd60:
    ldr r4, [r8, #0x250]
    mov r0, r4
    bl func_020a7cbc
    cmp r0, #0x0
    beq L_0200fdc0
    ldrb r1, [r8, #0x28d]
    cmp r1, #0x0
    bne L_0200fdb0
    add r1, r8, #0x8d
    add r2, r1, #0x200
    mov r1, #0x5
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_020a696c
    cmp r0, #0x10
    moveq r1, #0xa
    addne r1, r0, #0x1
    mov r0, r4
    bl func_020a694c
    b L_0200fdc0
L_0200fdb0:
    add r0, r8, #0x8d
    sub r2, r1, #0x1
    add r1, r0, #0x200
    swpb r0, r2, [r1]
L_0200fdc0:
    add r0, r8, #0x8e
    add r0, r0, #0x200
    str r0, [sp, #0x0]
    ldr r1, [r8, #0x254]
    mov r0, r8
    mov r2, #0x6
    mov r3, #0x0
    bl func_02010784
    add r0, r8, #0x8f
    add r0, r0, #0x200
    str r0, [sp, #0x0]
    ldr r1, [r8, #0x258]
    mov r0, r8
    mov r2, #0x6
    mov r3, #0x0
    bl func_02010784
    add r0, r8, #0x290
    str r0, [sp, #0x0]
    ldr r1, [r8, #0x25c]
    mov r0, r8
    mov r2, #0x8
    mov r3, #0x0
    bl func_02010784
    mov r7, #0x0
    add r0, r8, #0x91
    ldr r4, =data_020ae5d4
    add r5, r0, #0x200
    mov r10, #0x1
    mov r11, r7
L_0200fe34:
    add r0, r8, r7, lsl #0x2
    ldr r6, [r0, #0x260]
    mov r0, r6
    bl func_020a7cbc
    cmp r0, #0x0
    beq L_0200ffdc
    ldrb r2, [r4, r7]
    add r0, r5, r7
    str r0, [sp, #0x0]
    mov r0, r8
    mov r1, r6
    mov r3, r10
    bl func_02010784
    bl func_02010778
    bl func_02010770
    cmp r0, #0x0
    mov r0, r6
    beq L_0200ff30
    bl func_020a7c44
    mov r9, r0
    mov r0, r6
    bl func_020a7c60
    rsb r1, r9, #0xff000
    add r0, r1, r0
    cmp r0, #0xe0000
    mov r0, r6
    bge L_0200fee8
    bl func_020a7c44
    mov r9, r0
    mov r0, r11
    mov r1, #0x5000
    bl func_020a5e90
    add r1, r9, r0
    mov r0, r6
    bl func_020a7c30
    mov r0, r6
    bl func_020a7c60
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    sub r1, r9, r0
    mov r0, r6
    bl func_020a7c4c
    b L_0200ffdc
L_0200fee8:
    bl func_020a7c44
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    sub r1, r9, r0
    mov r0, r6
    bl func_020a7c30
    mov r0, r6
    bl func_020a7c60
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    add r1, r9, r0
    mov r0, r6
    bl func_020a7c4c
    b L_0200ffdc
L_0200ff30:
    bl func_020a7c44
    mov r9, r0
    mov r0, r6
    bl func_020a7c60
    add r0, r9, r0
    cmp r0, #0xe0000
    mov r0, r6
    bge L_0200ff98
    bl func_020a7c44
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    sub r1, r9, r0
    mov r0, r6
    bl func_020a7c30
    mov r0, r6
    bl func_020a7c60
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    sub r1, r9, r0
    mov r0, r6
    bl func_020a7c4c
    b L_0200ffdc
L_0200ff98:
    bl func_020a7c44
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    add r1, r9, r0
    mov r0, r6
    bl func_020a7c30
    mov r0, r6
    bl func_020a7c60
    mov r9, r0
    mov r0, #0x0
    mov r1, #0x5000
    bl func_020a5e90
    add r1, r9, r0
    mov r0, r6
    bl func_020a7c4c
L_0200ffdc:
    add r0, r7, #0x1
    and r7, r0, #0xff
    cmp r7, #0x6
    blo L_0200fe34
    mov r0, r8
    bl func_0201075c
    cmp r0, #0x0
    beq L_0201000c
    ldr r0, [r8, #0x278]
    mov r1, #0x12
    bl func_020a694c
    b L_02010024
L_0201000c:
    ldr r1, [r8, #0x564]
    ldr r0, [r8, #0x278]
    rsb r1, r1, #0x1000
    add r1, r1, r1, lsl #0x4
    mov r1, r1, asr #0xc
    bl func_020a694c
L_02010024:
    ldrb r0, [r8, #0x608]
    ldr r4, [r8, #0x27c]
    cmp r0, #0x0
    bne L_02010074
    mov r0, #0x0
    bl func_0209787c
    cmp r0, #0x0
    bne L_02010074
    ldr r1, [r8, #0x560]
    ldr r0, [r8, #0x2a8]
    cmp r1, r0
    bgt L_02010074
    mov r0, r8
    bl func_02010748
    cmp r0, #0x0
    bne L_02010074
    mov r0, r8
    bl func_0201075c
    cmp r0, #0x0
    beq L_02010084
L_02010074:
    mov r0, r4
    mov r1, #0x0
    bl func_020a7c90
    b L_02010100
L_02010084:
    mov r0, r4
    mov r1, #0x1
    bl func_020a7c90
    bl func_02010778
    bl func_02010770
    cmp r0, #0x0
    ldr r0, [r8, #0x5e8]
    beq L_020100c0
    bl func_0200cab0
    mov r2, r0
    ldr r1, [r8, #0x2a0]
    mov r0, r4
    add r1, r1, r2, lsl #0x5
    bl func_020a7c30
    b L_020100d8
L_020100c0:
    bl func_0200cab0
    mov r2, r0
    ldr r1, [r8, #0x2a0]
    mov r0, r4
    sub r1, r1, r2, lsl #0x5
    bl func_020a7c30
L_020100d8:
    ldr r0, [r8, #0x5e8]
    bl func_0200cab0
    mov r2, r0
    ldr r1, [r8, #0x2a4]
    mov r0, r4
    add r1, r1, r2, lsl #0x5
    bl func_020a7c4c
    ldr r0, [r8, #0x5e8]
    add r0, r0, #0x800
    str r0, [r8, #0x5e8]
L_02010100:
    ldr r4, [r8, #0x280]
    bl func_0201073c
    bl func_02010728
    cmp r0, #0x0
    bne L_02010144
    ldr r1, [r8, #0x560]
    ldr r0, [r8, #0x2ac]
    cmp r1, r0
    blt L_02010144
    mov r0, r8
    bl func_02010748
    cmp r0, #0x0
    bne L_02010144
    mov r0, r8
    bl func_0201075c
    cmp r0, #0x0
    beq L_020101b4
L_02010144:
    ldrb r0, [r8, #0x298]
    cmp r0, #0x0
    bne L_02010180
    mov r0, r4
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r8, #0x2b8]
    mov r1, #0x0
    bl func_020a7c90
    add r0, r8, #0x3cc
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    b L_0201020c
L_02010180:
    add r0, r8, #0x97
    add r2, r0, #0x200
    mov r0, r8
    mov r1, r4
    str r2, [sp, #0x0]
    mov r2, #0x8
    mov r3, #0x2
    bl func_020106cc
    ldrb r0, [r8, #0x298]
    add r1, r8, #0x298
    sub r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_0201020c
L_020101b4:
    mov r0, r4
    mov r1, #0x1
    bl func_020a7c90
    add r0, r8, #0x97
    add r2, r0, #0x200
    mov r0, r8
    mov r1, r4
    str r2, [sp, #0x0]
    mov r2, #0x8
    mov r3, #0x2
    bl func_020106cc
    ldr r0, [r8, #0x2b8]
    mov r1, #0x1
    bl func_020a7c90
    add r0, r8, #0x3cc
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r1, r8, #0x298
    mov r0, #0x14
    swpb r0, r0, [r1]
L_0201020c:
    ldr r0, [r8, #0x558]
    cmp r0, #0x0
    addeq sp, sp, #0x8
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldrb r0, [r8, #0x608]
    cmp r0, #0x0
    beq L_02010348
    add r0, r8, #0x450
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0xc]
    blx r2
    add r2, r8, #0xd4
    mov r1, r0
    add r0, r2, #0x400
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0xc]
    blx r2
    add r0, r8, #0x450
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r0, r8, #0xd4
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    bne L_020102ac
    add r0, r8, #0x400
    ldrh r0, [r0, #0x84]
    tst r0, #0x8
    bne L_020102ac
    add r0, r8, #0x500
    ldrh r0, [r0, #0x8]
    tst r0, #0x8
    beq L_02010638
L_020102ac:
    add r0, r8, #0x348
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r8, #0x450
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r8, #0xd4
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r8, #0x2b4]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r8, #0x2bc]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r8, #0x2c0]
    mov r1, #0x0
    bl func_020a7c90
    mov r2, #0x0
    add r0, r8, #0x208
    add r1, r0, #0x400
    swpb r0, r2, [r1]
    add r0, r8, #0x500
    ldrh r0, [r0, #0x8]
    tst r0, #0x8
    beq L_02010638
    ldr r0, =data_020b7a74
    ldr r1, [r0, #0x20]
    ldr r0, [r0, #0x24]
    str r1, [r8, #0x558]
    str r0, [r8, #0x55c]
    b L_02010638
L_02010348:
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    beq L_02010430
    ldr r0, [r8, #0x2b0]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_02010430
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x0
    bl func_020a1220
    cmp r0, #0x0
    beq L_02010430
    add r0, r8, #0x348
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r8, #0x3cc
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r8, #0x450
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r8, #0xd4
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r8, #0x2b4]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r8, #0x2b8]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r8, #0x2bc]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r8, #0x2c0]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r8, #0x27c]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r8, #0x280]
    mov r1, #0x0
    bl func_020a7c90
    add r0, r8, #0x208
    add r1, r0, #0x400
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_02010638
L_02010430:
    add r1, r8, #0x158
    ldr r0, [r1, #0x404]
    tst r0, #0x1
    add r0, r8, r0, asr #0x1
    ldreq r1, [r1, #0x400]
    beq L_02010454
    ldr r2, [r0, #0x0]
    ldr r1, [r1, #0x400]
    ldr r1, [r2, r1]
L_02010454:
    blx r1
    ldr r0, [r8, #0x558]
    cmp r0, #0x0
    beq L_02010638
    bl func_0200f168
    bl func_020106c4
    ldr r1, [r8, #0x5cc]
    mov r5, r0
    cmp r1, #0x8
    addls pc, pc, r1, lsl #0x2
    b L_02010638
L_02010480:
    b L_020104a4
    b L_020104d8
    b L_02010560
    b L_02010594
    b L_020105c8
    b L_02010608
    b L_02010608
    b L_020104a4
    b L_020104a4
L_020104a4:
    bl func_02069164
    cmp r0, #0x0
    beq L_02010638
    mov r4, #0x0
    mov r2, #0x1
    mov r0, r8
    mov r1, r5
    mov r3, r2
    str r4, [sp, #0x0]
    mov r4, #0xa
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_020104d8:
    mov r0, r8
    bl func_02010748
    cmp r0, #0x0
    bne L_02010638
    mov r0, r8
    bl func_0201075c
    cmp r0, #0x0
    bne L_02010638
    mov r0, #0x0
    bl func_0209787c
    cmp r0, #0x0
    beq L_0201052c
    mov r3, #0x0
    mov r0, r8
    mov r1, r5
    str r3, [sp, #0x0]
    mov r4, #0xa
    mov r2, #0x2
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_0201052c:
    bl func_0201073c
    bl func_02010728
    cmp r0, #0x0
    beq L_02010638
    mov r3, #0x0
    mov r0, r8
    mov r1, r5
    str r3, [sp, #0x0]
    mov r4, #0xa
    mov r2, #0x4
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_02010560:
    bl func_02069164
    cmp r0, #0x0
    beq L_02010638
    mov r2, #0x0
    mov r0, r8
    mov r1, r5
    str r2, [sp, #0x0]
    mov r4, #0xa
    mov r2, #0x3
    mov r3, #0x1
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_02010594:
    mov r0, #0x0
    bl func_0209787c
    cmp r0, #0x0
    bne L_02010638
    mov r3, #0x0
    mov r0, r8
    mov r1, r5
    str r3, [sp, #0x0]
    mov r4, #0xa
    mov r2, #0x8
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_020105c8:
    bl func_02069164
    cmp r0, #0x0
    beq L_02010638
    bl func_020a5e60
    tst r0, #0x1
    movne r2, #0x5
    mov r3, #0x0
    str r3, [sp, #0x0]
    mov r4, #0xa
    moveq r2, #0x6
    mov r0, r8
    mov r1, r5
    mov r3, #0x1
    str r4, [sp, #0x4]
    bl func_0201065c
    b L_02010638
L_02010608:
    bl func_0201073c
    bl func_02010728
    cmp r0, #0x0
    bne L_02010638
    mov r3, #0x0
    mov r0, r8
    mov r1, r5
    str r3, [sp, #0x0]
    mov r4, #0xa
    mov r2, #0x7
    str r4, [sp, #0x4]
    bl func_0201065c
L_02010638:
    mov r0, #0x1
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
