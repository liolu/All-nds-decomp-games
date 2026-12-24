#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200b09c();
extern void func_0200b150();
extern void func_0200de30();
extern void func_0200df08();
extern void func_0200df10();
extern void func_0200dfc8();
extern void func_02010954();
extern void func_02010b8c();
extern void func_02010ba8();
extern void func_02015844();
extern void func_02015e28();
extern void func_02016208();
extern void func_020173f4();
extern void func_02017f54();
extern void func_02077a84();
extern void func_02077adc();
extern void func_0209787c();
extern void func_020979ec();
extern void func_02098e1c();
extern void func_02098e34();
extern void func_02098f14();
extern void func_02098f6c();
extern void func_020a5e90();
extern void func_020a6088();
extern void func_020a694c();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a7c68();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020a7cd0();
extern void func_020aa160();
extern char data_020b8068[];
extern char data_020b8078[];
extern char data_020b8080[];
extern char data_020b8088[];
// clang-format off
asm void func_02016484(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xa0
    mov r4, r0
    bl func_020979ec
    mov r5, r0
    ldmia r5, {r1, r2}
    add r0, sp, #0x98
    mov r1, r1, lsl #0xc
    mov r2, r2, lsl #0xc
    bl func_02098e1c
    mov r0, #0x0
    bl func_0209787c
    add r1, r4, #0x8c
    mov r6, r0
    add r0, r1, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x38]
    blx r1
    cmp r0, #0x0
    bne L_020164f0
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4c]
    blx r1
    cmp r0, #0x0
    beq L_020164fc
L_020164f0:
    mov r0, r4
    ldmia r5, {r1, r2}
    bl func_02017f54
L_020164fc:
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x3c]
    blx r1
    cmp r0, #0x0
    bne L_02016530
    ldr r0, [sp, #0x98]
    cmp r0, #0xdc000
    blt L_02016530
    ldr r0, [sp, #0x9c]
    cmp r0, #0x84000
    ble L_02016538
L_02016530:
    mov r0, #0x1
    b L_0201653c
L_02016538:
    mov r0, #0x0
L_0201653c:
    tst r6, r0
    movne r7, #0x1
    moveq r7, #0x0
    mov r6, #0x0
    add r5, sp, #0x98
L_02016550:
    add r0, r4, r6, lsl #0x2
    ldr r0, [r0, #0x38]
    mov r1, r5
    mov r2, r7
    bl func_020aa160
    add r6, r6, #0x1
    cmp r6, #0x2
    blt L_02016550
    cmp r7, #0x1
    bne L_020169cc
    ldr r0, [r4, #0xb10]
    cmp r0, #0x13
    addls pc, pc, r0, lsl #0x2
    b L_02016b00
L_02016588:
    b L_02016694
    b L_02016694
    b L_02016694
    b L_02016b00
    b L_02016b00
    b L_020165d8
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
    b L_020166dc
L_020165d8:
    mov r0, #0x1
    mov r2, #0x0
    str r0, [r4, #0x968]
    add r0, sp, #0x58
    str r2, [r4, #0x97c]
    sub r1, r2, #0x20000
    bl func_02098e1c
    ldr r1, [sp, #0x58]
    ldr r0, [sp, #0x5c]
    mov r3, #0x0
    str r1, [r4, #0x970]
    str r0, [r4, #0x974]
L_02016608:
    ldr r1, [r4, #0x970]
    add r2, r4, r3, lsl #0x3
    ldr r0, [r4, #0x974]
    add r3, r3, #0x1
    str r1, [r2, #0xa50]
    str r0, [r2, #0xa54]
    cmp r3, #0x8
    blo L_02016608
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r2, [sp, #0x9c]
    ldr r1, [sp, #0x98]
    ldr r0, [r4, #0x140]
    str r2, [sp, #0x54]
    str r1, [sp, #0x50]
    bl func_020a7c30
    ldr r0, [r4, #0x140]
    ldr r1, [sp, #0x54]
    bl func_020a7c4c
    add r0, r4, #0x2ec
    add r0, r0, #0x800
    ldr r1, [r4, #0x58c]
    bl func_0200b09c
    mov r1, #0x0
    str r1, [sp, #0x0]
    str r1, [sp, #0x4]
    mov r0, r4
    mov r2, #0x2
    mov r3, r1
    bl func_02015e28
    b L_02016b00
L_02016694:
    bl func_020a6088
    rsbs r5, r0, #0xa000
    bmi L_020166dc
    ldr r3, [sp, #0x9c]
    ldr r1, [sp, #0x98]
    rsb r0, r3, #0xc0000
    mov r0, r0, asr #0x3
    smull r2, r0, r5, r0
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #0x14
    add r0, sp, #0x90
    add r2, r3, r2
    bl func_02098e1c
    ldr r1, [sp, #0x90]
    ldr r0, [sp, #0x94]
    str r1, [r4, #0x970]
    str r0, [r4, #0x974]
    b L_02016b00
L_020166dc:
    ldr r0, [r4, #0x968]
    cmp r0, #0x2
    bne L_02016850
    ldr r0, [r4, #0x144]
    bl func_020a7cbc
    cmp r0, #0x0
    beq L_0201683c
    ldr r0, [r4, #0x144]
    bl func_020a7c44
    mov r5, r0
    ldr r0, [r4, #0x144]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x78
    mov r1, r5
    bl func_02098e1c
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r5, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    mov r1, r5
    add r0, sp, #0x80
    bl func_02098e1c
    add r0, sp, #0x88
    add r1, sp, #0x80
    add r2, sp, #0x78
    bl func_02098f6c
    add r0, sp, #0x88
    bl func_02098e34
    subs r0, r0, #0x1000000
    sbcs r0, r1, #0x0
    mov r3, #0x0
    bge L_0201683c
    ldr r0, [r4, #0x97c]
    cmp r0, #0x0
    beq L_020167bc
    mov r0, #0x1
    str r0, [sp, #0x0]
    mov r0, r4
    str r3, [sp, #0x4]
    mov r1, #0x16
    mov r2, #0x17
    bl func_02015e28
    ldr r5, [r4, #0x97c]
    mov r1, #0x0
    ldr r0, [r5, #0xec]
    ldr r0, [r0, #0xb20]
    bl func_020a7c90
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x9c]
    str r1, [r5, #0x134]
    str r0, [r5, #0x138]
    b L_020167d8
L_020167bc:
    mov r0, r4
    str r3, [sp, #0x0]
    mov r5, #0xa
    mov r1, #0x3
    mov r2, #0x4
    str r5, [sp, #0x4]
    bl func_02015e28
L_020167d8:
    mov r1, #0x0
    add r0, sp, #0x48
    mov r2, r1
    str r1, [r4, #0x968]
    bl func_02098e1c
    mov r6, #0x0
    ldr r1, [sp, #0x48]
    ldr r0, [sp, #0x4c]
    mov r5, r6
    str r1, [r4, #0xa90]
    str r0, [r4, #0xa94]
L_02016804:
    add r0, r4, r6, lsl #0x2
    ldr r0, [r0, #0x980]
    mov r1, r5
    bl func_020a7c90
    add r6, r6, #0x1
    cmp r6, #0x1d
    blo L_02016804
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    b L_02016b00
L_0201683c:
    ldr r1, [sp, #0x98]
    ldr r0, [sp, #0x9c]
    str r1, [r4, #0x970]
    str r0, [r4, #0x974]
    b L_02016b00
L_02016850:
    ldr r6, [sp, #0x98]
    ldr r5, [sp, #0x9c]
    mov r0, #0x2
    str r6, [sp, #0x40]
    str r5, [sp, #0x44]
    str r0, [r4, #0x968]
    mov r8, #0x0
    mov r7, #0x1
L_02016870:
    add r0, r4, r8, lsl #0x2
    ldr r0, [r0, #0x980]
    mov r1, r7
    bl func_020a7c90
    add r0, r4, r8, lsl #0x2
    ldr r0, [r0, #0x980]
    mov r1, r6
    mov r2, r5
    bl func_020a7c68
    add r8, r8, #0x1
    cmp r8, #0x1d
    blo L_02016870
    ldr r1, [sp, #0x40]
    ldr r0, [sp, #0x44]
    mov r3, #0x0
L_020168ac:
    add r2, r4, r3, lsl #0x3
    str r1, [r2, #0xa50]
    add r3, r3, #0x1
    str r0, [r2, #0xa54]
    cmp r3, #0x8
    blo L_020168ac
    ldr r0, [r4, #0x9f0]
    mov r1, #0x0
    bl func_020a694c
    mov r1, #0x0
    add r0, sp, #0x38
    sub r2, r1, #0x1000
    bl func_02098e1c
    mov r8, #0x0
    ldr r1, [sp, #0x38]
    ldr r0, [sp, #0x3c]
    ldr r9, =data_020b8080
    str r1, [r4, #0xa98]
    ldr r7, =data_020b8088
    ldr r5, =data_020b8068
    str r0, [r4, #0xa9c]
    add r10, r4, #0x590
    add r6, sp, #0x70
    mov r11, r8
L_0201690c:
    ldr r2, [r10, #0x134]
    ldr r0, [r5, #0x18]
    mov r3, #0x1
    cmp r2, r0
    bne L_02016934
    ldr r1, [r10, #0x138]
    ldr r0, [r9, #0x4]
    cmp r1, r0
    cmpne r2, #0x0
    moveq r3, #0x0
L_02016934:
    cmp r3, #0x0
    beq L_0201696c
    ldr r2, [r10, #0x134]
    ldr r0, [r5, #0x20]
    mov r3, #0x1
    cmp r2, r0
    bne L_02016964
    ldr r1, [r10, #0x138]
    ldr r0, [r7, #0x4]
    cmp r1, r0
    cmpne r2, #0x0
    moveq r3, #0x0
L_02016964:
    cmp r3, #0x0
    bne L_020169a8
L_0201696c:
    mov r0, r10
    bl func_0200df08
    mov r1, r0
    mov r0, r6
    add r2, sp, #0x98
    bl func_02098f6c
    mov r0, r6
    bl func_02098e34
    subs r0, r0, #0x400000
    sbcs r0, r1, r11
    bge L_020169a8
    ldr r1, [r5, #0x170]
    ldr r0, [r5, #0x174]
    str r1, [r10, #0x134]
    str r0, [r10, #0x138]
L_020169a8:
    add r10, r10, #0x148
    add r8, r8, #0x1
    cmp r8, #0x3
    blo L_0201690c
    ldr r1, [sp, #0x98]
    ldr r0, [sp, #0x9c]
    str r1, [r4, #0x970]
    str r0, [r4, #0x974]
    b L_02016b00
L_020169cc:
    ldr r0, [r4, #0x968]
    cmp r0, #0x0
    beq L_02016b00
    mov r3, #0x0
    str r3, [sp, #0x0]
    mov r1, #0xa
    mov r0, r4
    str r1, [sp, #0x4]
    mov r1, #0x3
    mov r2, #0x4
    bl func_02015e28
    ldr r5, [r4, #0x97c]
    cmp r5, #0x0
    beq L_02016a28
    ldr r0, [r5, #0xec]
    mov r1, #0x0
    ldr r0, [r0, #0xb20]
    bl func_020a7c90
    ldr r0, =data_020b8068
    ldr r1, [r0, #0xa0]
    ldr r0, [r0, #0xa4]
    str r1, [r5, #0x134]
    str r0, [r5, #0x138]
L_02016a28:
    ldr r0, [r4, #0x968]
    cmp r0, #0x2
    bne L_02016a88
    ldr r0, [r4, #0x9f0]
    bl func_020a7c44
    mov r5, r0
    ldr r0, [r4, #0x9f0]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x68
    mov r1, r5
    bl func_02098e1c
    ldr r2, [sp, #0x6c]
    ldr r1, [sp, #0x68]
    ldr r0, [r4, #0x13c]
    str r2, [sp, #0x34]
    str r1, [sp, #0x30]
    bl func_020a7c30
    ldr r0, [r4, #0x13c]
    ldr r1, [sp, #0x34]
    bl func_020a7c4c
    ldr r1, [r4, #0x588]
    add r0, r4, #0xad0
    bl func_0200b09c
L_02016a88:
    mov r1, #0x0
    add r0, sp, #0x28
    mov r2, r1
    str r1, [r4, #0x968]
    bl func_02098e1c
    mov r6, #0x0
    ldr r1, [sp, #0x28]
    ldr r0, [sp, #0x2c]
    mov r5, r6
    str r1, [r4, #0xa90]
    str r0, [r4, #0xa94]
L_02016ab4:
    add r0, r4, r6, lsl #0x2
    ldr r0, [r0, #0x980]
    mov r1, r5
    bl func_020a7c90
    add r6, r6, #0x1
    cmp r6, #0x1d
    blo L_02016ab4
    add r0, r4, #0x1f4
    add r0, r0, #0x800
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0x8
    ldr r2, [r2, #0x28]
    blx r2
L_02016b00:
    ldr r0, [r4, #0x968]
    cmp r0, #0x0
    add r0, r4, #0x8c
    add r0, r0, #0x400
    beq L_02016b60
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4c]
    blx r1
    cmp r0, #0x0
    bne L_02016b44
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x38]
    blx r1
    cmp r0, #0x0
    beq L_02016bb8
L_02016b44:
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0x8
    ldr r2, [r2, #0x2c]
    blx r2
    b L_02016bb8
L_02016b60:
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x48]
    blx r1
    cmp r0, #0x0
    bne L_02016b90
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x3c]
    blx r1
    cmp r0, #0x0
    beq L_02016bb8
L_02016b90:
    ldr r0, [r4, #0x144]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_02016bb8
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0x8
    ldr r2, [r2, #0x28]
    blx r2
L_02016bb8:
    ldrb r1, [r4, #0xb2c]
    cmp r1, #0x0
    bne L_02016c54
    mov r0, #0x3c
    mov r1, #0x78
    bl func_020a5e90
    add r1, r4, #0x32c
    add r1, r1, #0x800
    swpb r0, r0, [r1]
    mvn r0, #0x198
    rsb r1, r0, #0x0
    bl func_020a5e90
    mov r5, r0
    mvn r0, #0x198
    rsb r1, r0, #0x0
    bl func_020a5e90
    mov r2, r0
    add r0, sp, #0x60
    mov r1, r5
    bl func_02098e1c
    add r0, r4, #0x324
    mov r1, #0x800
    ldr r3, [r4, #0xb24]
    ldr r2, [sp, #0x60]
    add r0, r0, #0x800
    add r2, r3, r2
    str r2, [r4, #0xb24]
    ldr r3, [r4, #0xb28]
    ldr r2, [sp, #0x64]
    rsb r1, r1, #0x0
    add r2, r3, r2
    str r2, [r4, #0xb28]
    mov r2, #0x800
    bl func_02098f14
    ldr r1, [r0, #0x0]
    ldr r0, [r0, #0x4]
    str r1, [r4, #0xb24]
    str r0, [r4, #0xb28]
    b L_02016c64
L_02016c54:
    add r0, r4, #0x32c
    sub r2, r1, #0x1
    add r1, r0, #0x800
    swpb r0, r2, [r1]
L_02016c64:
    ldr r1, [r4, #0x4e8]
    ldr r0, [r4, #0xb24]
    add r0, r1, r0
    str r0, [r4, #0x4e8]
    ldr r1, [r4, #0x4ec]
    ldr r0, [r4, #0xb28]
    add r0, r1, r0
    str r0, [r4, #0x4ec]
    ldr r1, [r4, #0x4e8]
    cmp r1, #0x40000
    ble L_02016ca0
    mov r0, r1
    sub r0, r0, #0x80000
    str r0, [r4, #0x4e8]
    b L_02016cb8
L_02016ca0:
    mov r0, #0x40000
    rsb r0, r0, #0x0
    cmp r1, r0
    movlt r0, r1
    addlt r0, r0, #0x80000
    strlt r0, [r4, #0x4e8]
L_02016cb8:
    ldr r1, [r4, #0x4ec]
    cmp r1, #0x40000
    subgt r0, r1, #0x80000
    strgt r0, [r4, #0x4ec]
    bgt L_02016ce0
    mov r0, #0x40000
    rsb r0, r0, #0x0
    cmp r1, r0
    addlt r0, r1, #0x80000
    strlt r0, [r4, #0x4ec]
L_02016ce0:
    add r0, r4, #0x430
    ldr r3, [r0, #0x0]
    ldr r1, [r4, #0x4e8]
    ldr r2, [r4, #0x4ec]
    ldr r3, [r3, #0x14]
    blx r3
    add r0, r4, #0x168
    add r0, r0, #0x800
    bl func_02015844
    mov r0, r4
    bl func_02016208
    add r6, r4, #0x590
    mov r5, #0x0
L_02016d14:
    mov r0, r6
    bl func_0200de30
    mov r0, r6
    bl func_020173f4
    ldr r0, [r6, #0x138]
    tst r0, #0x1
    add r0, r6, r0, asr #0x1
    ldreq r1, [r6, #0x134]
    beq L_02016d44
    ldr r2, [r0, #0x0]
    ldr r1, [r6, #0x134]
    ldr r1, [r2, r1]
L_02016d44:
    blx r1
    add r5, r5, #0x1
    cmp r5, #0x3
    add r6, r6, #0x148
    blt L_02016d14
    ldr r0, [r4, #0xad8]
    tst r0, #0x1
    movne r1, #0x1
    ldr r0, [r4, #0x13c]
    moveq r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0xad8]
    tst r0, #0x1
    beq L_02016d94
    add r0, r4, #0xad0
    mov r1, #0x1000
    bl func_0200b150
    mov r1, r0
    ldr r0, [r4, #0x13c]
    bl func_020a694c
L_02016d94:
    ldr r0, [r4, #0xaf4]
    tst r0, #0x1
    movne r1, #0x1
    ldr r0, [r4, #0x140]
    moveq r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0xaf4]
    tst r0, #0x1
    beq L_02016dd4
    add r0, r4, #0x2ec
    add r0, r0, #0x800
    mov r1, #0x1000
    bl func_0200b150
    mov r1, r0
    ldr r0, [r4, #0x140]
    bl func_020a694c
L_02016dd4:
    ldr r0, [r4, #0xab0]
    cmp r0, #0x0
    bne L_02017048
    ldr r0, [r4, #0xaac]
    cmp r0, #0x6
    beq L_02017050
    ldr r1, =data_020b8068
    ldr r2, =data_020b8078
    mov r11, #0x0
    ldr r7, [r2, #0x4]
    mov r3, #0x1
    ldr r1, [r1, #0x10]
    add r0, r4, #0x590
    mvn r5, #0x0
    mov r6, r11
    mov r2, r11
    mov r10, r3
L_02016e18:
    ldr r9, [r0, #0x134]
    mov ip, r10
    cmp r9, r1
    bne L_02016e38
    ldr r8, [r0, #0x138]
    cmp r8, r7
    cmpne r9, #0x0
    moveq ip, r6
L_02016e38:
    cmp ip, #0x0
    moveq r8, r3
    movne r8, r2
    cmp r8, #0x1
    moveq r5, r11
    beq L_02016e60
    add r11, r11, #0x1
    cmp r11, #0x3
    add r0, r0, #0x148
    blt L_02016e18
L_02016e60:
    mvn r0, #0x0
    cmp r5, r0
    beq L_02017050
    mov r0, #0x0
    mov r1, #0x3
    bl func_020a5e90
    mov r7, r0
    add r0, r4, r7, lsl #0x2
    ldr r1, [r0, #0xb14]
    add r0, sp, #0x8
    bl func_02010b8c
    mov r0, #0x148
    mul r6, r5, r0
    add r5, r4, #0x590
    add r1, sp, #0x8
    add r0, r5, r6
    bl func_02010954
    add r0, sp, #0x8
    bl func_02010ba8
    add r0, r4, r6
    ldr r0, [r0, #0x690]
    mov r1, r7
    bl func_020a7cd0
    add r0, r5, r6
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x4]
    mov r2, #0x1
    blx r3
    mov r1, #0x10000
    add r0, sp, #0x10
    mov r2, r1
    bl func_02098e1c
    add r0, r5, r6
    mov r1, #0x1
    bl func_0200dfc8
    ldr r3, [sp, #0x10]
    ldr r2, [sp, #0x14]
    mov r1, #0x2
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    add r0, r5, r6
    bl func_0200dfc8
    ldr r1, [r0, #0xc]
    mov r2, #0x0
    orr r1, r1, #0x2
    str r1, [r0, #0xc]
    add r1, r0, #0x8
    swpb r0, r2, [r1]
    mov r1, #0x8000
    add r0, sp, #0x18
    sub r2, r1, #0x1c000
    bl func_02098e1c
    add r0, r5, r6
    mov r1, #0x2
    bl func_0200dfc8
    ldr r3, [sp, #0x18]
    ldr r2, [sp, #0x1c]
    mov r1, #0x3
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    add r0, r5, r6
    bl func_0200dfc8
    ldr r1, [r0, #0xc]
    mov r2, #0x0
    orr r1, r1, #0x2
    str r1, [r0, #0xc]
    add r1, r0, #0x8
    swpb r0, r2, [r1]
    sub r1, r2, #0x18000
    add r0, sp, #0x20
    sub r2, r2, #0x14000
    bl func_02098e1c
    add r0, r5, r6
    mov r1, #0x3
    bl func_0200dfc8
    ldr r3, [sp, #0x20]
    ldr r2, [sp, #0x24]
    add r1, r4, r6
    str r3, [r0, #0x0]
    str r2, [r0, #0x4]
    ldr r0, [r1, #0x678]
    mvn r1, #0x0
    cmp r0, r1
    beq L_02016ffc
    mov r1, #0x4
    bl func_02077a84
    mov r8, r5
    mov r7, r0
    add r0, r8, r6
    mov r1, #0x3
    bl func_0200dfc8
    add r1, r4, r6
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
L_02016ffc:
    add r0, r5, r6
    mov r1, #0x1
    mov r2, #0x0
    bl func_0200df10
    ldr r0, =data_020b8068
    add r3, r4, r6
    ldr r2, [r0, #0x8]
    ldr r1, [r0, #0xc]
    mov r0, #0x0
    str r2, [r3, #0x6c4]
    str r1, [r3, #0x6c8]
    str r0, [r3, #0x68c]
    str r0, [r3, #0x6c0]
    ldr r1, [r4, #0xaac]
    mov r0, #0xf0
    add r1, r1, #0x1
    str r1, [r4, #0xaac]
    str r0, [r4, #0xab0]
    b L_02017050
L_02017048:
    sub r0, r0, #0x1
    str r0, [r4, #0xab0]
L_02017050:
    ldr r0, [r4, #0xaac]
    mov ip, #0x0
    cmp r0, #0x6
    ldr r0, =data_020b8068
    ldr r3, =data_020b8078
    moveq r2, #0x1
    ldr r1, [r0, #0x10]
    mov r6, #0x1
    ldr r8, [r3, #0x4]
    movne r2, #0x0
    add r0, r4, #0x590
    mov r7, ip
    mov r5, ip
    mov r3, r6
    mov r11, r6
L_0201708c:
    ldr r10, [r0, #0x134]
    mov lr, r11
    cmp r10, r1
    bne L_020170ac
    ldr r9, [r0, #0x138]
    cmp r9, r8
    cmpne r10, #0x0
    moveq lr, r7
L_020170ac:
    cmp lr, #0x0
    moveq r9, r6
    movne r9, r5
    tst r2, r9
    movne r2, r3
    add ip, ip, #0x1
    moveq r2, #0x0
    cmp ip, #0x3
    add r0, r0, #0x148
    blt L_0201708c
    mov r7, #0x0
    mov r5, #0x1
    mov r8, r4
    mov r3, r7
    mov r0, r7
    mov r1, r5
L_020170ec:
    ldr r6, [r8, #0xad8]
    add r7, r7, #0x1
    tst r6, #0x1
    moveq r6, r5
    movne r6, r3
    tst r2, r6
    movne r2, r1
    moveq r2, r0
    cmp r7, #0x2
    add r8, r8, #0x1c
    blt L_020170ec
    cmp r2, #0x1
    addne sp, sp, #0xa0
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, =data_020b8068
    ldr r1, [r0, #0x178]
    ldr r0, [r0, #0x17c]
    str r1, [r4, #0xac0]
    str r0, [r4, #0xac4]
    add sp, sp, #0xa0
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
