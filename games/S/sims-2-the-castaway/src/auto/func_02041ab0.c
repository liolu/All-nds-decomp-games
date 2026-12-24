#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204d638();
extern void func_020505e0();
extern void func_020507d8();
extern void func_02050844();
extern void func_020508b4();
extern void func_02050908();
extern void func_02050a04();
extern void func_02050b90();
extern void func_02050be8();
extern void func_02050c04();
extern void func_02050c20();
extern void func_02050c34();
extern void func_020516a4();
extern void func_020517a4();
extern void func_020517f8();
extern void func_02051848();
extern void func_0205189c();
extern void func_02051d40();
extern void func_02051e64();
extern void func_0206709c();
extern void func_0207265c();
extern void func_02072a18();
extern void func_020858cc();
extern void func_02087208();
extern void func_02088588();
extern void func_02088684();
extern void func_02088cb8();
extern void func_020a1f24();
extern void func_020a7a94();
extern void func_020a7aa4();
extern void func_020a7af0();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a9cf8();
extern void func_020a9d58();
extern void func_020a9fe0();
extern void func_020ab9d8();
extern char data_020b9714[];
extern char data_020c4328[];
extern char data_020d6224[];
extern char func_02050758[];
extern char func_02064750[];
extern char func_0206478c[];
extern char func_020a14ec[];
// clang-format off
asm void func_02041ab0(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x248
    ldr r6, =data_020b9714
    mov r5, r0
    mov r4, r2
    str r6, [r5, #0x0]
    mov r2, #0x0
    strh r2, [r5, #0x4]
    mov r0, #0x3c
    strh r0, [r5, #0x6]
    mov r0, #0x5
    str r0, [r5, #0x8]
    add r0, r5, #0x10
    mov r6, r1
    mov r7, r3
    str r2, [r5, #0xc]
    bl func_020a9cf8
    add r0, r5, #0x8c
    bl func_0204d638
    add r2, r5, #0x2000
    str r4, [r2, #0xa54]
    str r7, [r2, #0xa58]
    mov r3, #0x4
    add r0, r2, #0x25c
    add r1, r0, #0x800
    swpb r0, r3, [r1]
    mov r3, #0x0
    add r0, r2, #0x5d
    add r1, r0, #0xa00
    swpb r0, r3, [r1]
    add r0, r2, #0x5e
    add r1, r0, #0xa00
    swpb r0, r3, [r1]
    mov r0, #0x3
    str r0, [r2, #0xa60]
    add r0, r5, #0x264
    add r0, r0, #0x2800
    ldr r2, =func_0206478c
    mov r1, #0x2
    str r2, [sp, #0x0]
    mov r2, #0x2c
    ldr r3, =func_02064750
    bl func_020858cc
    ldr r1, =func_02050758
    add r0, r5, #0x2bc
    str r1, [sp, #0x0]
    add r0, r0, #0x2800
    mov r1, #0x6
    mov r2, #0x84
    ldr r3, =func_020505e0
    bl func_020858cc
    add r0, r5, #0x1d4
    add r0, r0, #0x2c00
    bl func_020505e0
    add r0, r5, #0x258
    add r0, r0, #0x2c00
    bl func_020505e0
    add r0, r5, #0x2dc
    add r0, r0, #0x2c00
    bl func_020505e0
    add r0, r5, #0xf60
    add r0, r0, #0x2000
    bl func_020505e0
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    bl func_020516a4
    add r0, r5, #0x3040
    bl func_020516a4
    ldr r1, =func_02050758
    add r0, r5, #0x9c
    str r1, [sp, #0x0]
    add r0, r0, #0x3000
    mov r1, #0x6
    mov r2, #0x84
    ldr r3, =func_020505e0
    bl func_020858cc
    add r0, r5, #0x3b4
    add r0, r0, #0x3000
    bl func_02051d40
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    bl func_020516a4
    add r0, r5, #0xa8
    add r0, r0, #0x3400
    bl func_020505e0
    add r0, r5, #0x12c
    add r0, r0, #0x3400
    bl func_020505e0
    ldr r0, =data_020d6224
    add r1, r5, #0x3000
    mov r2, #0x0
    str r2, [r1, #0x5b0]
    bl func_020a1f24
    and r1, r0, #0x1
    add r0, r5, #0x2000
    str r1, [r0, #0xa60]
    add r0, sp, #0xc
    add r1, sp, #0x18
    mov r2, #0x46
    bl func_020a7a94
    ldr r1, =0x743a4e2a
    mov r0, r6
    add r2, r5, #0x10
    add r3, sp, #0xc
    bl func_020ab9d8
    ldr r1, =func_020a14ec
    add r0, r5, #0x10
    mov r2, #0x0
    bl func_020a9d58
    mov r1, #0xf
    add r0, r5, #0x2000
    str r1, [r0, #0xa48]
    ldr r1, =0x57cd1f42
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, #0xf60
    add r0, r0, #0x2000
    mov r2, #0x0
    bl func_020507d8
    add r0, r5, #0xf60
    mov r2, #0x1
    add r0, r0, #0x2000
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r5, #0xf60
    add r0, r0, #0x2000
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x4]
    add r0, r5, #0xf60
    add r0, r0, #0x2000
    ldr r3, [r0, #0x0]
    mov r1, #0xc1000
    ldr r3, [r3, #0x24]
    blx r3
    ldr r1, =0xbb88ca9b
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    add r2, r5, #0x2dc
    mov r1, r0
    add r0, r2, #0x2c00
    mov r2, #0x0
    bl func_020507d8
    add r0, r5, #0x2dc
    mov r2, #0x1
    add r0, r0, #0x2c00
    sub r3, r2, #0x2
    mov r1, #0x0
    bl func_02050be8
    add r0, r5, #0x2dc
    add r0, r0, #0x2c00
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x4]
    add r0, r5, #0x2dc
    add r0, r0, #0x2c00
    ldr r3, [r0, #0x0]
    mov r1, #0xc1000
    ldr r3, [r3, #0x24]
    blx r3
    ldr r1, =0x7b86638c
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    add r0, r5, #0x1d4
    add r0, r0, #0x2c00
    mov r1, r4
    mov r2, #0x0
    bl func_020507d8
    mov r1, #0x1
    add r0, r5, #0x1d4
    add r0, r0, #0x2c00
    mov r2, r1
    sub r3, r1, #0x2
    bl func_02050be8
    add r0, r5, #0x1d4
    mov r1, #0x1
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050a04
    add r0, r5, #0x1d4
    mov r1, #0x0
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050c20
    ldr r1, =0x28d57b1f
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x1
    bl func_020a9fe0
    mov r6, r0
    mov r0, r4
    bl func_020a7c44
    mov r1, r0
    mov r0, r6
    add r1, r1, #0x8000
    bl func_020a7c30
    mov r0, r4
    bl func_020a7c60
    add r1, r0, #0x4000
    mov r0, r6
    bl func_020a7c4c
    add r0, r5, #0x1d4
    mov r1, r6
    add r0, r0, #0x2c00
    bl func_02050844
    add r0, r5, #0x1d4
    mov r2, #0x3
    add r0, r0, #0x2c00
    mov r1, #0x2
    sub r3, r2, #0x4
    bl func_02050c04
    add r0, r5, #0x1d4
    mov r1, #0x3
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050c34
    ldr r1, =0x29e2667b
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    add r0, r5, #0x258
    add r0, r0, #0x2c00
    mov r1, r4
    mov r2, #0x0
    bl func_020507d8
    mov r1, #0x1
    add r0, r5, #0x258
    add r0, r0, #0x2c00
    mov r2, r1
    sub r3, r1, #0x2
    bl func_02050be8
    add r0, r5, #0x258
    mov r1, #0x1
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050a04
    add r0, r5, #0x258
    mov r1, #0x0
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050c20
    ldr r1, =0xcd60d809
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x1
    bl func_020a9fe0
    mov r6, r0
    mov r0, r4
    bl func_020a7c44
    mov r1, r0
    mov r0, r6
    add r1, r1, #0x8000
    bl func_020a7c30
    mov r0, r4
    bl func_020a7c60
    add r1, r0, #0x4000
    mov r0, r6
    bl func_020a7c4c
    add r0, r5, #0x258
    mov r1, r6
    add r0, r0, #0x2c00
    bl func_02050844
    add r0, r5, #0x258
    mov r2, #0x1
    add r0, r0, #0x2c00
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050c04
    add r0, r5, #0x258
    mov r1, #0x1
    add r0, r0, #0x2c00
    mov r2, r1
    bl func_02050c34
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    mov r2, r1
    blx r3
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    ldr r3, [r0, #0x0]
    mov r1, #0x8a000
    ldr r3, [r3, #0x20]
    rsb r1, r1, #0x0
    mov r2, #0x0
    blx r3
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    mov r1, #0x1
    bl func_020517a4
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    mov r1, #0x8
    bl func_02051848
    ldr r1, =0x24443f74
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, #0x3e4
    add r0, r0, #0x2c00
    bl func_020517f8
    add r0, r5, #0x3e4
    add r1, r5, #0x1d4
    add r0, r0, #0x2c00
    add r1, r1, #0x2c00
    bl func_0205189c
    add r0, r5, #0x3e4
    add r1, r5, #0x258
    add r0, r0, #0x2c00
    add r1, r1, #0x2c00
    bl func_0205189c
    mov r10, #0x0
    add r0, r5, #0x2bc
    mov r4, r10
    add r8, r0, #0x2800
    add r6, r5, #0x3e4
    mvn r11, #0x0
L_0204203c:
    mov r1, r10, lsr #0x1f
    rsb r0, r1, r10, lsl #0x1f
    add r1, r1, r0, ror #0x1f
    mov r0, #0x26
    mul r0, r1, r0
    add r0, r0, #0x7
    cmp r0, #0x0
    mov r0, r0, lsl #0xc
    ble L_02042074
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_02042080
L_02042074:
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_02042080:
    bl func_02088588
    mov r7, r0
    add r0, r10, r10, lsr #0x1f
    mov r1, r0, asr #0x1
    mov r0, #0x26
    mul r0, r1, r0
    add r0, r0, #0x19
    cmp r0, #0x0
    mov r0, r0, lsl #0xc
    ble L_020420bc
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_020420c8
L_020420bc:
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_020420c8:
    bl func_02088588
    ldr r1, =0x30abe9f2
    mov r9, r0
    add r0, sp, #0xc
    add r1, r10, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r8, r4
    mov r2, #0x0
    bl func_020507d8
    add r0, r8, r4
    mov r1, #0x0
    mov r2, #0x1
    mov r3, r11
    bl func_02050be8
    mov r1, #0x1
    add r0, r8, r4
    mov r2, r1
    bl func_02050a04
    add r0, r8, r4
    mov r1, #0x2
    mov r2, #0x3
    bl func_02050c20
    add r0, r8, r4
    ldr r3, [r0, #0x0]
    mov r1, r7
    ldr r3, [r3, #0x14]
    mov r2, r9
    blx r3
    ldr r1, =0xe69db0da
    add r0, sp, #0xc
    add r1, r10, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r7
    mov r7, r0
    bl func_020a7c30
    mov r1, r9
    mov r0, r7
    bl func_020a7c4c
    mov r1, r7
    add r0, r8, r4
    bl func_02050844
    add r0, r6, #0x2c00
    add r1, r8, r4
    bl func_0205189c
    add r10, r10, #0x1
    add r4, r4, #0x84
    cmp r10, #0x6
    blt L_0204203c
    ldr r1, =0xc18d4c99
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x2
    bl func_020a9fe0
    mov r4, r0
    bl func_020a7c44
    mov r1, r0
    add r0, r5, #0x3040
    ldr r3, [r0, #0x0]
    mov r2, #0x0
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r4
    bl func_020a7c44
    mov r2, r0
    add r0, r5, #0x3040
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x20]
    blx r3
    add r0, r5, #0x3040
    mov r1, #0x3
    bl func_020517a4
    add r0, r5, #0x3040
    mov r1, #0x7
    bl func_02051848
    mov r1, r4
    add r0, r5, #0x3040
    bl func_020517f8
    ldr r1, =0x869f32b9
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x1
    bl func_020a9fe0
    add r1, r5, #0x3000
    str r0, [r1, #0x448]
    mov r1, r0
    add r0, r5, #0x3040
    bl func_020517f8
    mov r8, #0x0
    add r0, r5, #0x9c
    mov r10, r8
    add r6, r0, #0x3000
    mvn r4, #0x0
    mov r11, #0x26
L_02042284:
    mov r1, r8, lsr #0x1f
    rsb r0, r1, r8, lsl #0x1f
    add r0, r1, r0, ror #0x1f
    mul r1, r0, r11
    add r0, r1, #0xb0
    cmp r0, #0x0
    mov r0, r0, lsl #0xc
    ble L_020422b8
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_020422c4
L_020422b8:
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_020422c4:
    bl func_02088588
    mov r9, r0
    add r0, r8, r8, lsr #0x1f
    mov r1, r0, asr #0x1
    mov r0, #0x26
    mul r0, r1, r0
    add r0, r0, #0x19
    cmp r0, #0x0
    mov r0, r0, lsl #0xc
    ble L_02042300
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_0204230c
L_02042300:
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_0204230c:
    bl func_02088588
    ldr r1, =0x94f941aa
    mov r7, r0
    add r0, sp, #0xc
    add r1, r8, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r6, r10
    mov r2, #0x0
    bl func_020507d8
    mov r1, #0x1
    add r0, r6, r10
    mov r2, r1
    bl func_02050a04
    add r0, r6, r10
    ldr r3, [r0, #0x0]
    mov r1, r9
    ldr r3, [r3, #0x14]
    mov r2, r7
    blx r3
    add r1, r8, #0x9
    str r4, [sp, #0x0]
    mov r1, r1, lsl #0x10
    str r4, [sp, #0x4]
    add r0, r6, r10
    mov r1, r1, asr #0x10
    mov r2, r4
    mov r3, r4
    str r4, [sp, #0x8]
    bl func_02050b90
    add r0, r5, #0x3040
    add r1, r6, r10
    bl func_0205189c
    add r8, r8, #0x1
    add r10, r10, #0x84
    cmp r8, #0x6
    blt L_02042284
    ldr r1, =0xdb82455d
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x1
    bl func_020a9fe0
    add r1, r5, #0x3000
    str r0, [r1, #0x444]
    mov r1, r0
    add r0, r5, #0x3040
    bl func_020517f8
    ldr r1, =0xa2ea5a79
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    ldr r1, =0xb40bef04
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    mov r0, #0x2000
    str r0, [sp, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x4]
    str r0, [sp, #0x8]
    sub r3, r0, #0x3000
    add r0, r5, #0x3b4
    mov r2, r4
    add r0, r0, #0x3000
    bl func_02051e64
    add r0, r5, #0x2000
    ldr r0, [r0, #0xa58]
    mov r1, #0x5
    bl func_0207265c
    sub r0, r0, #0x1
    cmp r0, #0x0
    add r0, r5, #0x2000
    mov r1, #0x5
    ldr r0, [r0, #0xa58]
    ble L_020424a0
    bl func_0207265c
    sub r0, r0, #0x1
    mov r0, r0, lsl #0xc
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_020424b8
L_020424a0:
    bl func_0207265c
    sub r0, r0, #0x1
    mov r0, r0, lsl #0xc
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_020424b8:
    bl func_02088588
    add r1, r5, #0x3b4
    mov r3, #0x0
    add r2, r5, #0x3000
    str r3, [r2, #0x3f4]
    str r0, [r2, #0x3f8]
    sub r3, r3, #0x3000
    add r0, r5, #0x3040
    add r1, r1, #0x3000
    str r3, [r2, #0x3fc]
    bl func_0205189c
    mov r7, #0x0
    add r0, r5, #0x264
    mov r8, r7
    add r6, r0, #0x2800
    add r4, r5, #0x2000
L_020424f8:
    ldr r0, [r4, #0xa58]
    mov r1, r7
    add r2, r6, r8
    bl func_02072a18
    add r7, r7, #0x1
    cmp r7, #0x2
    add r8, r8, #0x2c
    blt L_020424f8
    add r1, r5, #0x2000
    add r0, r5, #0x264
    ldr r2, [r1, #0xa60]
    add r1, r0, #0x2800
    mov r0, #0x2c
    mla r1, r2, r0, r1
    ldr r0, =data_020c4328
    bl func_0206709c
    ldr r1, =0xbad53d0c
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    add r2, r5, #0xa8
    mov r1, r0
    add r0, r2, #0x3400
    mov r2, #0x0
    bl func_020507d8
    add r0, r5, #0xa8
    mov r2, #0x1
    add r0, r0, #0x3400
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r5, #0xa8
    add r0, r0, #0x3400
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0x1420eff5
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, #0xa8
    add r0, r0, #0x3400
    bl func_02050908
    ldr r1, =0xfa09d814
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, #0x12c
    add r0, r0, #0x3400
    mov r2, #0x0
    bl func_020507d8
    add r0, r5, #0x12c
    mov r2, #0x1
    add r0, r0, #0x3400
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    add r0, r5, #0x12c
    add r0, r0, #0x3400
    mov r1, #0x1
    bl func_020508b4
    ldr r1, =0xd3ef2f14
    add r0, sp, #0xc
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x4
    bl func_020a9fe0
    add r2, r5, #0x12c
    mov r1, r0
    add r0, r2, #0x3400
    bl func_02050908
    ldr r1, =0xf961d5fc
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0xb
    bl func_020a9fe0
    mov r4, r0
    bl func_020a7c60
    mov r2, r0
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    ldr r3, [r0, #0x0]
    mov r1, #0x0
    ldr r3, [r3, #0x14]
    blx r3
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    ldr r3, [r0, #0x0]
    mov r1, #0xc1000
    ldr r3, [r3, #0x24]
    blx r3
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    mov r1, #0x2
    bl func_020517a4
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    mov r1, #0x2
    bl func_02051848
    add r0, r5, #0x4c
    mov r1, r4
    add r0, r0, #0x3400
    bl func_020517f8
    ldr r1, =0x15945575
    add r0, sp, #0xc
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    add r0, r5, #0x10
    mov r1, #0x4
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    bl func_020517f8
    add r0, r5, #0x4c
    add r1, r5, #0xa8
    add r0, r0, #0x3400
    add r1, r1, #0x3400
    bl func_0205189c
    add r0, r5, #0x4c
    add r1, r5, #0x12c
    add r0, r0, #0x3400
    add r1, r1, #0x3400
    bl func_0205189c
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    ldr r2, [r0, #0x0]
    mov r1, #0x11
    ldr r2, [r2, #0x34]
    blx r2
    add r0, r5, #0x4c
    add r0, r0, #0x3400
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, sp, #0xc
    bl func_020a7aa4
    mov r0, r5
    add sp, sp, #0x248
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
