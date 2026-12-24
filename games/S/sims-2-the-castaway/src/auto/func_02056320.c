#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020533e0();
extern void func_0205340c();
extern void func_020534ac();
extern void func_020534d8();
extern void func_02058280();
extern void func_0205874c();
extern void func_02058894();
extern void func_0205894c();
extern void func_02059384();
extern void func_020593a0();
extern void func_02070628();
extern void func_02085758();
extern void func_0208a074();
extern void func_0208bc9c();
extern void func_0208c518();
extern void func_0208ce64();
extern void func_02093a3c();
extern void func_02093bf8();
extern void func_02093e3c();
extern void func_02094cec();
extern void func_02098b68();
extern void func_020997ec();
extern void func_0209a364();
extern char data_020bb954[];
extern char data_020c3ac8[];
extern char data_020c3b24[];
extern char data_020c7ca4[];
extern char data_020c7cb8[];
extern char func_020568d8[];
extern char func_020593f4[];
extern char func_02059448[];
// clang-format off
asm void func_02056320(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    mov r10, r0
    mov r4, #0x0
    strh r4, [r10, #0x4]
    strh r4, [r10, #0x6]
    strh r4, [r10, #0x8]
    str r3, [sp, #0x4]
    add r0, r10, #0xc
    mov r7, r1
    mov r5, r2
    strh r4, [r10, #0xa]
    bl func_02098b68
    add r0, r10, #0x28
    bl func_02059384
    mov r0, r4
    str r0, [r10, #0x2c]
    ldr r4, =data_020c3b24
    str r7, [r10, #0x24]
    mov r0, r4
    mov r1, r7
    bl func_0205894c
    str r5, [r10, #0x1c]
    str r0, [sp, #0x1c]
    bl func_02058280
    mov r1, r0
    ldr r0, [r10, #0x1c]
    bl func_02093e3c
    mov r1, r0
    ldr r0, [r10, #0x1c]
    bl func_02093a3c
    cmp r0, #0x0
    moveq r0, #0x0
    str r0, [r10, #0x20]
    bl func_020533e0
    str r0, [sp, #0x18]
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_020563f4
    mov r1, r7, lsl #0x18
    mov r2, #0x0
    add r0, sp, #0x2c
    mov r3, r2
    mov r1, r1, asr #0x18
    bl func_020593a0
    ldrsh r0, [sp, #0x2c]
    add r1, r10, #0x2a
    add r2, r10, #0x2b
    strh r0, [r10, #0x28]
    ldrsb r0, [sp, #0x2e]
    swpb r0, r0, [r1]
    ldrsb r0, [sp, #0x2f]
    b L_02056418
L_020563f4:
    add r0, sp, #0x28
    bl func_02059384
    ldrsh r0, [sp, #0x28]
    add r1, r10, #0x2a
    add r2, r10, #0x2b
    strh r0, [r10, #0x28]
    ldrsb r0, [sp, #0x2a]
    swpb r0, r0, [r1]
    ldrsb r0, [sp, #0x2b]
L_02056418:
    swpb r0, r0, [r2]
    ldr r0, [sp, #0x18]
    ldr r0, [r0, #0x0]
    mov r0, r0, lsl #0x3
    bl func_020997ec
    str r0, [r10, #0x0]
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_02056538
    ldr r0, [sp, #0x18]
    ldr r9, [r0, #0x10]
    mov r0, r9, lsl #0x2
    bl func_020997ec
    str r0, [r10, #0x2c]
    ldr r0, [r10, #0x20]
    ldr r1, =0x10104
    bl func_02094cec
    str r0, [sp, #0xc]
    cmp r9, #0x0
    mov r8, #0x0
    ble L_020564d4
    mvn r0, #0x0
    str r0, [sp, #0x24]
L_02056474:
    ldr r1, [sp, #0xc]
    ldr r0, [r10, #0x1c]
    ldr r1, [r1, r8, lsl #0x2]
    bl func_02093e3c
    mov r7, r0
    ldr r0, [sp, #0x24]
    cmp r7, r0
    beq L_020564c8
    ldr r0, [r10, #0x1c]
    mov r1, r7
    bl func_02093a3c
    mov r5, r0
    bl func_0208c518
    mov r1, r5
    mov r2, #0x1
    bl func_0208ce64
    ldr r2, [r10, #0x2c]
    mov r1, r7
    str r0, [r2, r8, lsl #0x2]
    ldr r0, [r10, #0x1c]
    bl func_02093bf8
L_020564c8:
    add r8, r8, #0x1
    cmp r8, r9
    blt L_02056474
L_020564d4:
    ldr r0, [sp, #0x18]
    ldr r1, =0x10105
    ldr r8, [r0, #0xc]
    ldr r0, [r10, #0x20]
    bl func_02094cec
    mov r9, r0
    cmp r8, #0x0
    mov r7, #0x0
    ble L_02056538
    mvn r5, #0x0
L_020564fc:
    ldr r0, [r10, #0x1c]
    ldr r1, [r9, r7, lsl #0x2]
    bl func_02093e3c
    mov r1, r0
    cmp r1, r5
    beq L_0205652c
    ldr r0, [r10, #0x1c]
    bl func_02093a3c
    mov r1, r0
    ldr r0, =data_020c7ca4
    ldr r0, [r0, #0x0]
    bl func_0208a074
L_0205652c:
    add r7, r7, #0x1
    cmp r7, r8
    blt L_020564fc
L_02056538:
    ldr r0, [sp, #0x18]
    ldr r1, [r0, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x14]
    cmp r1, #0x0
    ble L_020566ec
    str r0, [sp, #0x8]
L_02056554:
    ldr r5, [r10, #0x0]
    ldr r2, [sp, #0x8]
    ldr r0, [r10, #0x20]
    ldr r1, [sp, #0x14]
    add r11, r5, r2
    bl func_0205340c
    mov r6, r0
    ldr r0, =func_02059448
    ldr r3, =func_020593f4
    str r0, [sp, #0x0]
    ldr r0, [r6, #0x0]
    mov r1, #0x2c
    mov r2, #0x8
    bl func_02085758
    str r0, [r11, #0x4]
    ldr r0, [sp, #0x8]
    mov r7, #0x0
    str r6, [r5, r0]
    ldr r0, [r6, #0x0]
    cmp r0, #0x0
    ble L_020566c4
    ldr r0, [sp, #0x14]
    mov r9, r7
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    str r0, [sp, #0x20]
L_020565bc:
    ldr r0, [r11, #0x4]
    mov r1, r7
    add r5, r0, r9
    mov r0, #0x1
    swpb r0, r0, [r5]
    mov r2, r6
    ldr r0, [r10, #0x20]
    bl func_020534ac
    str r0, [r5, #0x8]
    ldrsh r3, [r0, #0x8]
    ldrsh r0, [r0, #0xa]
    mov r2, #0x0
    mov r1, #0x4
    smulbb r0, r3, r0
    str r0, [r5, #0xc]
    mov r0, r2
    str r0, [sp, #0x0]
    ldr r0, [r5, #0xc]
    ldr r3, =func_020568d8
    bl func_02085758
    str r0, [r5, #0x10]
    ldr r0, [r10, #0x24]
    add r1, r5, #0x17
    swpb r0, r0, [r1]
    add r1, r5, #0x16
    ldr r0, [sp, #0x20]
    swpb r0, r0, [r1]
    strh r7, [r5, #0x14]
    ldr r0, [r10, #0x20]
    ldr r1, [r5, #0x8]
    bl func_020534d8
    ldr r1, [r5, #0xc]
    mov r3, #0x0
    cmp r1, #0x0
    bls L_02056664
L_02056648:
    ldr r2, [r0, r3, lsl #0x2]
    ldr r1, [r5, #0x10]
    str r2, [r1, r3, lsl #0x2]
    add r3, r3, #0x1
    ldr r1, [r5, #0xc]
    cmp r3, r1
    blo L_02056648
L_02056664:
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_020566b0
    ldr r2, [r5, #0x8]
    mov r8, #0x0
    ldr r0, [r2, #0x24]
    cmp r0, #0x0
    ble L_020566b0
L_02056684:
    mov r0, r4
    mov r1, r8
    add r3, r2, r8, lsl #0x2
    ldr r2, [r3, #0x28]
    ldr r3, [r3, #0x48]
    bl func_0205874c
    add r8, r8, #0x1
    ldr r2, [r5, #0x8]
    ldr r0, [r2, #0x24]
    cmp r8, r0
    blt L_02056684
L_020566b0:
    add r9, r9, #0x2c
    add r7, r7, #0x1
    ldr r0, [r6, #0x0]
    cmp r7, r0
    blt L_020565bc
L_020566c4:
    ldr r0, [sp, #0x18]
    ldr r1, [r0, #0x0]
    ldr r0, [sp, #0x14]
    add r0, r0, #0x1
    str r0, [sp, #0x14]
    cmp r0, r1
    ldr r0, [sp, #0x8]
    add r0, r0, #0x8
    str r0, [sp, #0x8]
    blt L_02056554
L_020566ec:
    ldr r0, [sp, #0x4]
    cmp r0, #0x0
    beq L_020567f4
    ldr r0, [sp, #0x1c]
    ldr r1, =data_020bb954
    ldr r0, [r0, #0x4]
    bl func_0209a364
    mov r5, r0
    ldr r0, [r10, #0x1c]
    mov r1, r5
    bl func_02093e3c
    mov r1, #0x0
    ldr r2, [sp, #0x18]
    str r1, [r10, #0x30]
    ldr r2, [r2, #0x0]
    cmp r2, #0x0
    ble L_020567e8
    sub r2, r1, #0x1
    cmp r0, r2
    beq L_020567e8
    ldr r0, [r10, #0x20]
    bl func_0205340c
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ble L_020567e8
    str r5, [r10, #0x30]
    ldr r1, [r6, #0x0]
    mov r0, #0x0
    str r0, [sp, #0x10]
    cmp r1, #0x0
    ble L_020567e8
    mov r9, r0
L_0205676c:
    ldr r0, [r11, #0x4]
    mov r5, #0x0
    add r8, r0, r9
    ldr r0, [r8, #0x8]
    ldr r0, [r0, #0x24]
    cmp r0, #0x0
    ble L_020567cc
L_02056788:
    mov r0, r4
    mov r1, r5
    ldr r7, [r4, #0x104]
    bl func_02058894
    mov r1, r0
    ldr r0, =data_020c7cb8
    bl func_0208bc9c
    mov r3, r0
    ldr r1, [r10, #0x1c]
    ldr r2, [r10, #0x30]
    mov r0, r7
    bl func_02070628
    ldr r0, [r8, #0x8]
    add r5, r5, #0x1
    ldr r0, [r0, #0x24]
    cmp r5, r0
    blt L_02056788
L_020567cc:
    ldr r0, [sp, #0x10]
    ldr r1, [r6, #0x0]
    add r0, r0, #0x1
    str r0, [sp, #0x10]
    cmp r0, r1
    add r9, r9, #0x2c
    blt L_0205676c
L_020567e8:
    ldr r0, [r10, #0x24]
    ldr r1, =data_020c3ac8
    swpb r0, r0, [r1]
L_020567f4:
    ldr r0, [sp, #0x18]
    mvn r1, #0x80000000
    ldr r11, [r0, #0x0]
    mov r3, #0x80000000
    mov r2, r1
    mov r4, r3
    cmp r11, #0x0
    mov r5, #0x0
    ble L_0205688c
    ldr r7, [r10, #0x0]
    mov r0, r5
L_02056820:
    ldr r8, [r7, #0x0]
    mov r6, r0
    ldr ip, [r8, #0x0]
    cmp ip, #0x0
    ble L_0205687c
    ldr r8, [r7, #0x4]
L_02056838:
    ldr r9, [r8, #0x8]
    add r6, r6, #0x1
    ldrsh lr, [r9, #0x0]
    add r8, r8, #0x2c
    cmp lr, r1
    movlt r1, lr
    ldrsh lr, [r9, #0x4]
    cmp lr, r2
    movlt r2, lr
    ldrsh lr, [r9, #0x2]
    ldrsh r9, [r9, #0x6]
    cmp lr, r3
    movgt r3, lr
    cmp r9, r4
    movgt r4, r9
    cmp r6, ip
    blt L_02056838
L_0205687c:
    add r5, r5, #0x1
    cmp r5, r11
    add r7, r7, #0x8
    blt L_02056820
L_0205688c:
    str r1, [r10, #0xc]
    str r2, [r10, #0x10]
    sub r0, r3, r1
    str r0, [r10, #0x14]
    sub r1, r4, r2
    mov r0, r10
    str r1, [r10, #0x18]
    add sp, sp, #0x30
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
