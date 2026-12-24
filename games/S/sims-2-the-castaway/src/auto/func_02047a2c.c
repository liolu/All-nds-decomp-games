#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204a894();
extern void func_020505e0();
extern void func_020507d8();
extern void func_02050844();
extern void func_020508b4();
extern void func_02050908();
extern void func_02050a70();
extern void func_02050be8();
extern void func_02050c04();
extern void func_020516a4();
extern void func_020517a4();
extern void func_020517f8();
extern void func_02051848();
extern void func_0205189c();
extern void func_02085758();
extern void func_0209f044();
extern void func_020a6944();
extern void func_020a694c();
extern void func_020a710c();
extern void func_020a7a94();
extern void func_020a7aa4();
extern void func_020a7af0();
extern void func_020a7ba0();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a9cf8();
extern void func_020a9d58();
extern void func_020a9fe0();
extern void func_020ab9d8();
extern char data_020b9a44[];
extern char data_020d6048[];
extern char func_0204a6f4[];
extern char func_02050758[];
extern char func_020a14ec[];
// clang-format off
asm void func_02047a2c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x348
    ldr r2, =data_020b9a44
    mov r9, r0
    str r2, [r9, #0x0]
    mov r3, #0x0
    str r3, [r9, #0x4]
    strh r3, [r9, #0x8]
    mov r0, #0x3c
    strh r0, [r9, #0xa]
    mov r0, #0x5
    str r0, [r9, #0xc]
    mov r4, r1
    add r0, r9, #0x14
    mov r2, #0x1
    str r3, [r9, #0x10]
    bl func_020a9cf8
    mov r1, r4
    add r0, r9, #0x90
    mov r2, #0x0
    bl func_020a9cf8
    add r0, r9, #0x110
    bl func_020516a4
    mvn r1, #0x0
    add r0, r9, #0x170
    str r1, [r9, #0x16c]
    bl func_020516a4
    add r0, r9, #0x1d0
    bl func_020505e0
    mvn r1, #0x0
    add r0, r9, #0x258
    str r1, [r9, #0x254]
    bl func_020505e0
    add r0, r9, #0x2dc
    bl func_020505e0
    add r0, r9, #0x360
    bl func_020516a4
    add r0, r9, #0x3bc
    bl func_020516a4
    add r0, r9, #0x1c
    add r0, r0, #0x400
    bl func_020505e0
    add r0, r9, #0x4a0
    bl func_020505e0
    add r0, r9, #0x124
    add r0, r0, #0x400
    bl func_020505e0
    add r0, r9, #0x1a8
    add r0, r0, #0x400
    bl func_020516a4
    add r0, r9, #0x208
    add r0, r0, #0x400
    bl func_020505e0
    add r0, r9, #0x28c
    add r0, r0, #0x400
    bl func_020505e0
    add r0, r9, #0x710
    bl func_020505e0
    add r0, r9, #0x394
    add r0, r0, #0x400
    bl func_020505e0
    add r0, r9, #0x18
    add r0, r0, #0x800
    bl func_020505e0
    mov r3, #0x0
    add r0, r9, #0x800
    strh r3, [r0, #0x9c]
    mov r1, #0x3c
    strh r1, [r0, #0x9e]
    mov r0, #0x5
    str r0, [r9, #0x8a0]
    str r3, [r9, #0x8a4]
    mov r0, #0x7
    str r0, [r9, #0x4]
    ldr r5, =0x67f4ee43
    add r6, sp, #0x300
    str r5, [sp, #0x300]
    ldr r7, =0x61f
    add r5, sp, #0x218
    strh r7, [r5, #0xec]
    add r6, r6, #0x6
    swpb r3, r3, [r6]
    add r2, sp, #0x308
    ldr r5, =0x82c405b0
    mov r3, #0x620
    strh r3, [r2, #0x4]
    str r5, [r2, #0x0]
    mov r1, #0x1
    add r3, r2, #0x6
    swpb r2, r1, [r3]
    add r0, sp, #0x310
    ldr r3, =0x75a4fa05
    add r1, r1, #0x620
    strh r1, [r0, #0x4]
    str r3, [r0, #0x0]
    mov ip, #0x2
    add r1, r0, #0x6
    swpb r0, ip, [r1]
    add r11, sp, #0x318
    ldr r0, =0x934483b2
    add r1, ip, #0x620
    strh r1, [r11, #0x4]
    mov r10, #0x3
    add r1, r11, #0x6
    str r0, [r11, #0x0]
    swpb r0, r10, [r1]
    ldr r1, =0x9a24406
    add r8, sp, #0x320
    add r0, r10, #0x620
    str r1, [r8, #0x0]
    mov r7, #0x4
    add r1, r8, #0x6
    strh r0, [r8, #0x4]
    swpb r0, r7, [r1]
    ldr r1, =0x622bd8a4
    add r6, sp, #0x328
    add r0, r7, #0x620
    str r1, [r6, #0x0]
    strh r0, [r6, #0x4]
    add r1, r6, #0x6
    mov r0, #0x5
    swpb r0, r0, [r1]
    ldr r1, =0x2da1ee0e
    add r5, sp, #0x330
    ldr r0, =0x10f7
    str r1, [r5, #0x0]
    strh r0, [r5, #0x4]
    add r1, r5, #0x6
    mov r0, #0x6
    swpb r0, r0, [r1]
    add r2, sp, #0x338
    ldr lr, =0x122e
    ldr r0, =0x62d04ff0
    strh lr, [r2, #0x4]
    str r0, [r2, #0x0]
    add r1, r2, #0x6
    mov r2, #0x8
    swpb r0, r2, [r1]
    ldr r1, =0x704fa789
    add r3, sp, #0x340
    add r0, lr, #0x1
    str r1, [r3, #0x0]
    strh r0, [r3, #0x4]
    add r1, r3, #0x6
    mov r0, #0x9
    swpb r0, r0, [r1]
    ldr r3, =func_020505e0
    ldr r0, =func_02050758
    mov r1, #0x84
    str r0, [sp, #0x0]
    ldr r0, [r9, #0x4]
    bl func_02085758
    str r0, [r9, #0x1cc]
    ldr r0, =data_020d6048
    bl func_0209f044
    str r0, [sp, #0x4]
    add r0, sp, #0x24
    add r1, sp, #0x2b0
    mov r2, #0xa
    bl func_020a7a94
    add r0, sp, #0x18
    add r1, sp, #0x30
    mov r2, #0x50
    bl func_020a7a94
    ldr r0, [sp, #0x4]
    add r1, sp, #0x300
    ldr r1, [r1, r0, lsl #0x3]
    add r3, sp, #0x24
    mov r0, r4
    add r2, r9, #0x90
    bl func_020ab9d8
    ldr r1, =0x71776caa
    add r3, sp, #0x18
    mov r0, r4
    add r2, r9, #0x14
    bl func_020ab9d8
    ldr r1, =func_020a14ec
    add r0, r9, #0x90
    mov r2, #0x0
    bl func_020a9d58
    ldr r1, =func_0204a6f4
    add r0, r9, #0x14
    mov r2, r9
    bl func_020a9d58
    ldr r1, =0xa66b4084
    add r0, sp, #0x24
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x90
    mov r1, #0x2
    bl func_020a9fe0
    str r0, [r9, #0x8a8]
    bl func_020a6944
    str r0, [r9, #0x8b0]
    ldr r1, =0x10ebb679
    add r0, sp, #0x24
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x90
    mov r1, r7
    bl func_020a9fe0
    str r0, [r9, #0x8ac]
    add r0, r9, #0x110
    mov r1, r10
    bl func_020517a4
    ldr r1, =0xfe5b4aa
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, r7
    bl func_020a9fe0
    str r0, [r9, #0x10c]
    mov r1, r0
    add r0, r9, #0x110
    bl func_020517f8
    ldr r1, =0xf0d9e82d
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r5, r0
    mov r1, r5
    add r0, r9, #0x110
    bl func_020517f8
    ldr r1, =0x63a458c9
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x110
    bl func_020517f8
    add r0, r9, #0x110
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    mov r0, r5
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x14]
    blx r1
    mov r4, r0
    mov r0, r5
    bl func_020a7c60
    rsb r1, r4, #0x0
    sub r0, r1, r0
    sub r1, r0, #0x3000
    add r0, r9, #0x110
    ldr r3, [r0, #0x0]
    mov r2, #0x0
    ldr r3, [r3, #0x24]
    blx r3
    add r0, r9, #0x110
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    add r0, r9, #0x170
    ldr r3, [r0, #0x0]
    mov r1, #0xc0000
    ldr r3, [r3, #0x24]
    mov r2, #0x0
    blx r3
    ldr r1, [r9, #0x4]
    add r0, r9, #0x170
    bl func_02051848
    ldr r1, =0xe18ac5e6
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    mov r7, r0
    ldr r1, =0xe18ac5e7
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    mov r8, r0
    ldr r1, =0xf9cab171
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    mov r4, r0
    ldr r1, =0x2cfb0be0
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    mov r11, r0
    ldr r1, =0x2cfb0be1
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    str r0, [sp, #0x8]
    ldr r1, =0xe9bfe635
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    str r0, [sp, #0xc]
    ldr r1, =0xe9bfe636
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xa
    bl func_020a9fe0
    bl func_020a7ba0
    str r8, [r9, #0x8d4]
    str r4, [r9, #0x8d8]
    str r0, [sp, #0x10]
    ldr r0, [r9, #0x4]
    mov r5, #0x0
    cmp r0, #0x0
    ble L_02048124
    mvn r0, #0x0
    mov r6, r5
    add r4, sp, #0x18
    str r0, [sp, #0x14]
L_02047fbc:
    ldr r1, =0xe18ac5be
    mov r0, r4
    add r1, r5, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r10, r0
    mov r1, r7
    bl func_020a7c30
    mov r0, r10
    mov r1, r8
    bl func_020a7c4c
    ldr r0, [r9, #0x1cc]
    mov r1, r10
    mov r2, #0x0
    add r0, r0, r6
    bl func_020507d8
    ldr r0, [r9, #0x1cc]
    ldr r3, [sp, #0x14]
    mov r1, #0x0
    add r0, r0, r6
    mov r2, #0x3
    bl func_02050be8
    ldr r1, =0x46316624
    mov r0, r4
    add r1, r5, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    add r1, sp, #0x300
    add r1, r1, r5, lsl #0x3
    ldrb r1, [r1, #0x6]
    mov r10, r0
    bl func_020a694c
    mov r0, r10
    add r1, r7, r11
    bl func_020a7c30
    ldr r1, [sp, #0x8]
    mov r0, r10
    add r1, r8, r1
    bl func_020a7c4c
    ldr r0, [r9, #0x1cc]
    mov r1, r10
    add r0, r0, r6
    bl func_02050844
    ldr r0, [r9, #0x1cc]
    mov r1, #0x1
    add r0, r0, r6
    bl func_020508b4
    ldr r1, =0xd4575fc9
    mov r0, r4
    add r1, r5, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    add r1, sp, #0x300
    add r1, r1, r5, lsl #0x3
    ldrh r1, [r1, #0x4]
    mov r10, r0
    bl func_020a710c
    ldr r1, [sp, #0xc]
    mov r0, r10
    add r1, r7, r1
    bl func_020a7c30
    ldr r1, [sp, #0x10]
    mov r0, r10
    add r1, r8, r1
    bl func_020a7c4c
    ldr r0, [r9, #0x1cc]
    mov r1, r10
    add r0, r0, r6
    bl func_02050908
    ldr r1, [r9, #0x1cc]
    add r0, r9, #0x170
    add r1, r1, r6
    bl func_0205189c
    ldr r0, [r9, #0x4]
    add r5, r5, #0x1
    add r6, r6, #0x84
    cmp r5, r0
    blt L_02047fbc
L_02048124:
    mov r0, r9
    bl func_0204a894
    add r0, r9, #0x170
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    add r0, r9, #0x170
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    ldr r1, =0x65e98aee
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x1d0
    mov r2, #0x0
    bl func_020507d8
    add r0, r9, #0x1d0
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x0]
    add r0, r9, #0x1d0
    ldr r3, [r0, #0x0]
    mov r1, #0x100000
    ldr r3, [r3, #0x20]
    blx r3
    mov r2, #0x3
    add r0, r9, #0x1d0
    mov r1, #0x0
    sub r3, r2, #0x4
    bl func_02050be8
    ldr r1, =0xb8c9a9b8
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    add r2, sp, #0x300
    ldr r1, [sp, #0x4]
    add r2, r2, #0x6
    ldrb r1, [r2, r1, lsl #0x3]
    mov r4, r0
    bl func_020a694c
    mov r1, r4
    add r0, r9, #0x1d0
    bl func_02050844
    add r0, r9, #0x1d0
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    ldr r1, =0x108bd540
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    add r2, r9, #0x18
    mov r1, r0
    add r0, r2, #0x800
    mov r2, #0x0
    bl func_020507d8
    add r0, r9, #0x18
    add r0, r0, #0x800
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x0]
    add r0, r9, #0x18
    add r0, r0, #0x800
    ldr r3, [r0, #0x0]
    mov r1, #0x100000
    ldr r3, [r3, #0x20]
    blx r3
    add r0, r9, #0x18
    mov r2, #0x3
    add r0, r0, #0x800
    mov r1, #0x0
    sub r3, r2, #0x4
    bl func_02050be8
    ldr r1, =0x9dee12ed
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x18
    add r0, r0, #0x800
    bl func_02050844
    add r0, r9, #0x18
    add r0, r0, #0x800
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    ldr r1, =0x535e8d70
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x258
    mov r2, #0x1
    bl func_020507d8
    mov r2, #0x4
    add r0, r9, #0x258
    mov r1, #0x0
    mov r3, r2
    bl func_02050be8
    ldr r1, =0x8e77ce04
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x258
    bl func_02050844
    add r0, r9, #0x258
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0x34bf9e5
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x258
    bl func_02050908
    ldr r1, =0x2ff749d1
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x2dc
    mov r2, #0x1
    bl func_020507d8
    mov r2, #0x4
    add r0, r9, #0x2dc
    mov r1, #0x0
    mov r3, r2
    bl func_02050be8
    ldr r1, =0x5e51c549
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x2dc
    bl func_02050844
    add r0, r9, #0x2dc
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0x6fea248b
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x2dc
    bl func_02050908
    ldr r1, =0xfbbf3f4e
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r5, r0
    bl func_020a7c44
    mov r4, r0
    mov r0, r5
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x360
    ldr r3, [r0, #0x0]
    mov r1, r4
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r5
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x360
    ldr r3, [r0, #0x0]
    mov r1, #0xc0000
    ldr r3, [r3, #0x24]
    blx r3
    add r0, r9, #0x360
    mov r1, #0x3
    bl func_020517a4
    add r0, r9, #0x360
    mov r1, #0x2
    bl func_02051848
    mov r1, r5
    add r0, r9, #0x360
    bl func_020517f8
    ldr r1, =0x8d62e29e
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x360
    bl func_020517f8
    ldr r1, =0x80d07cce
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x360
    bl func_020517f8
    add r0, r9, #0x360
    add r1, r9, #0x258
    bl func_0205189c
    add r0, r9, #0x360
    add r1, r9, #0x2dc
    bl func_0205189c
    add r0, r9, #0x360
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    ldr r1, =0x58c384a2
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x1c
    add r0, r0, #0x400
    mov r2, #0x1
    bl func_020507d8
    add r0, r9, #0x1c
    mov r2, #0x1
    add r0, r0, #0x400
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r9, #0x1c
    ldr r1, =0x2692fdb
    add r0, r0, #0x400
    bl func_02050a70
    ldr r1, =0x21ab9ba6
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x4a0
    mov r2, #0x1
    bl func_020507d8
    mov r2, #0x3
    add r0, r9, #0x4a0
    sub r3, r2, #0x4
    mov r1, #0x2
    bl func_02050be8
    ldr r1, =0x47d08ff5
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    add r2, r9, #0x124
    mov r1, r0
    add r0, r2, #0x400
    mov r2, #0x1
    bl func_020507d8
    add r0, r9, #0x124
    mov r2, #0x5
    add r0, r0, #0x400
    mov r1, #0x4
    sub r3, r2, #0x6
    bl func_02050be8
    ldr r1, =0x5d9537a6
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    str r0, [r9, #0x418]
    add r0, r9, #0x3bc
    mov r1, #0xf
    bl func_020517a4
    add r0, r9, #0x3bc
    mov r1, #0x3
    bl func_02051848
    add r1, r9, #0x1c
    add r0, r9, #0x3bc
    add r1, r1, #0x400
    bl func_0205189c
    add r0, r9, #0x3bc
    add r1, r9, #0x4a0
    bl func_0205189c
    add r1, r9, #0x124
    add r0, r9, #0x3bc
    add r1, r1, #0x400
    bl func_0205189c
    ldr r1, =0x4af0009d
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r1, =0xc0800c1b
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r1, =0x3ff0ee81
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r1, =0x3b2542ec
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r1, =0xdc920b28
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r1, =0x81cdf1fb
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    ldr r4, =0x5d9537a6
    mov r7, #0x0
    add r6, sp, #0x18
    mov r5, #0xb
L_020487ac:
    mov r0, r6
    add r1, r7, r4
    bl func_020a7af0
    mov r2, r0, lsl #0x10
    mov r1, r5
    add r0, r9, #0x14
    mov r2, r2, lsr #0x10
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    add r7, r7, #0x1
    cmp r7, #0x4
    blt L_020487ac
    ldr r4, =0xab4d9c63
    mov r7, #0x0
    add r6, sp, #0x18
    mov r5, #0x4
L_020487f4:
    mov r0, r6
    add r1, r7, r4
    bl func_020a7af0
    mov r2, r0, lsl #0x10
    mov r1, r5
    add r0, r9, #0x14
    mov r2, r2, lsr #0x10
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x3bc
    bl func_020517f8
    add r7, r7, #0x1
    cmp r7, #0x5
    blt L_020487f4
    ldr r1, =0x14990c0b
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    add r2, r9, #0x208
    mov r1, r0
    add r0, r2, #0x400
    mov r2, #0x1
    bl func_020507d8
    ldr r1, =0x512265ac
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x208
    add r0, r0, #0x400
    bl func_02050844
    add r0, r9, #0x208
    add r0, r0, #0x400
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0x1420eff5
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x208
    add r0, r0, #0x400
    bl func_02050908
    add r0, r9, #0x208
    mov r2, #0x1
    add r0, r0, #0x400
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r9, #0x208
    add r0, r0, #0x400
    mov r1, #0x0
    mov r2, #0x1
    mov r3, #0x2
    bl func_02050c04
    ldr r1, =0xd4674b2a
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x28c
    add r0, r0, #0x400
    mov r2, #0x1
    bl func_020507d8
    ldr r1, =0x905700b4
    add r0, sp, #0x18
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    add r2, r9, #0x28c
    mov r1, r0
    add r0, r2, #0x400
    bl func_02050844
    add r0, r9, #0x28c
    add r0, r0, #0x400
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0xd3ef2f14
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x28c
    add r0, r0, #0x400
    bl func_02050908
    add r0, r9, #0x28c
    mov r2, #0x1
    add r0, r0, #0x400
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r9, #0x28c
    add r0, r0, #0x400
    mov r1, #0x0
    mov r2, #0x1
    mov r3, #0x2
    bl func_02050c04
    ldr r1, =0xf961d5fc
    b L_02048ae4
L_02048ae4:
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x1a8
    add r0, r0, #0x400
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r4
    bl func_020a7c60
    add r1, r9, #0x1a8
    mov r2, r0
    add r0, r1, #0x400
    ldr r3, [r0, #0x0]
    mov r1, #0xc0000
    ldr r3, [r3, #0x24]
    blx r3
    add r0, r9, #0x1a8
    add r0, r0, #0x400
    mov r1, #0x2
    bl func_020517a4
    add r0, r9, #0x1a8
    add r0, r0, #0x400
    mov r1, #0x3
    bl func_02051848
    ldr r1, =0x56e7630e
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r9, #0x604]
    add r0, r9, #0x1a8
    ldr r1, [r9, #0x604]
    add r0, r0, #0x400
    bl func_020517f8
    add r0, r9, #0x1a8
    mov r1, r4
    add r0, r0, #0x400
    bl func_020517f8
    add r0, r9, #0x1a8
    add r1, r9, #0x208
    add r0, r0, #0x400
    add r1, r1, #0x400
    bl func_0205189c
    add r0, r9, #0x1a8
    add r1, r9, #0x28c
    add r0, r0, #0x400
    add r1, r1, #0x400
    bl func_0205189c
    add r0, r9, #0x1a8
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    ldr r1, =0xc2f94842
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    bl func_020a7c44
    mov r5, r0
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x710
    ldr r3, [r0, #0x0]
    mov r1, r5
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r4
    bl func_020a7c60
    mov r6, r0
    mov r0, r4
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x14]
    blx r1
    mov r5, r0
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x710
    ldr r3, [r0, #0x0]
    sub r1, r6, r5
    ldr r3, [r3, #0x24]
    sub r1, r1, #0x3000
    blx r3
    mov r1, r4
    add r0, r9, #0x710
    mov r2, #0x1
    bl func_020507d8
    ldr r1, =0x60bbd76
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x710
    bl func_02050844
    mov r1, #0x1
    sub r2, r1, #0x2
    add r0, r9, #0x710
    mov r3, r2
    bl func_02050be8
    mov r2, #0x7
    add r0, r9, #0x710
    mov r1, #0x6
    sub r3, r2, #0x8
    bl func_02050c04
    add r0, r9, #0x710
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    ldr r1, =0x502f60ce
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    bl func_020a7c44
    mov r5, r0
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x394
    add r0, r0, #0x400
    ldr r3, [r0, #0x0]
    mov r1, r5
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r4
    bl func_020a7c60
    mov r6, r0
    mov r0, r4
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x14]
    blx r1
    mov r5, r0
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r9, #0x394
    add r0, r0, #0x400
    ldr r3, [r0, #0x0]
    sub r1, r6, r5
    ldr r3, [r3, #0x24]
    sub r1, r1, #0x3000
    blx r3
    add r0, r9, #0x394
    mov r1, r4
    add r0, r0, #0x400
    mov r2, #0x1
    bl func_020507d8
    ldr r1, =0x37aada25
    add r0, sp, #0x18
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r9, #0x14
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r9, #0x394
    add r0, r0, #0x400
    bl func_02050844
    mov r1, #0x1
    add r0, r9, #0x394
    sub r2, r1, #0x2
    add r0, r0, #0x400
    mov r3, r2
    bl func_02050be8
    add r0, r9, #0x394
    mov r2, #0x7
    add r0, r0, #0x400
    mov r1, #0x6
    sub r3, r2, #0x8
    bl func_02050c04
    add r0, r9, #0x394
    add r0, r0, #0x400
    ldr r2, [r0, #0x0]
    mov r1, #0xf
    ldr r2, [r2, #0x34]
    blx r2
    add r0, sp, #0x18
    bl func_020a7aa4
    add r0, sp, #0x24
    bl func_020a7aa4
    mov r0, r9
    add sp, sp, #0x348
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
