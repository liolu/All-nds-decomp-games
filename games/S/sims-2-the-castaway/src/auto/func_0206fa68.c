#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02077c00();
extern void func_020997ec();
// clang-format off
asm void func_0206fa68(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r7, r0
    mov r4, #0x0
    str r4, [r7, #0x14]
    str r1, [r7, #0x18]
    str r3, [r7, #0x1c]
    str r4, [r7, #0x20]
    sub r0, r4, #0x1
    str r0, [r7, #0x24]
    str r4, [r7, #0x28]
    add r1, r7, #0x2c
    swpb r0, r4, [r1]
    add r1, r7, #0x2d
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r6, r2
    ldr r0, [r7, #0x18]
    mov r0, r0, lsl #0x9
    bl func_020997ec
    str r0, [r7, #0x0]
    ldr r0, [r7, #0x18]
    mov r0, r0, lsl #0x9
    bl func_020997ec
    str r0, [r7, #0x4]
    ldr r1, [r7, #0x18]
    mov r0, #0x14
    mul r0, r1, r0
    bl func_020997ec
    str r0, [r7, #0x10]
    ldr r0, [r7, #0x18]
    bl func_020997ec
    str r0, [r7, #0x8]
    ldr r0, [r7, #0x1c]
    add r0, r0, r0, lsl #0x1
    mov r0, r0, lsl #0x2
    bl func_020997ec
    str r0, [r7, #0xc]
    ldr r0, [r7, #0x18]
    mov r3, r4
    cmp r0, #0x0
    bls L_0206fb3c
    mov r2, r4
L_0206fb10:
    ldr r0, [r7, #0x8]
    add r1, r0, r3
    swpb r0, r2, [r1]
    add r3, r3, #0x1
    ldr r0, [r7, #0x10]
    add r0, r0, r4
    str r2, [r0, #0x10]
    ldr r0, [r7, #0x18]
    add r4, r4, #0x14
    cmp r3, r0
    blo L_0206fb10
L_0206fb3c:
    ldr r0, [r7, #0x1c]
    mov r4, #0x0
    mov r5, r4
    cmp r0, #0x0
    bls L_0206fc3c
    ldr r8, =0x555
    mov r11, r4
    mov r10, r4
    mov r9, #0x800
L_0206fb60:
    add r0, r6, r5
    ldrb r2, [r0, #0x2]
    ldrb r0, [r0, #0x1]
    ldrb r1, [r6, r5]
    add r0, r1, r0
    add r0, r2, r0
    mov r1, r0, lsl #0xc
    umull r3, r2, r1, r8
    mla r2, r1, r11, r2
    mov r0, r1, asr #0x1f
    adds r1, r3, r9
    mla r2, r0, r8, r2
    adc r0, r2, r10
    mov r1, r1, lsr #0xc
    orrs r1, r1, r0, lsl #0x14
    moveq r1, #0x1000
    mov r0, #0x1000
    bl func_02077c00
    ldrb r2, [r6, r5]
    ldr r3, [r7, #0xc]
    add r1, r6, r5
    mov r2, r2, lsl #0xd
    smull lr, ip, r0, r2
    adds lr, lr, #0x800
    adc r2, ip, #0x0
    mov ip, lr, lsr #0xc
    orr ip, ip, r2, lsl #0x14
    str ip, [r3, r5, lsl #0x2]
    ldrb r3, [r1, #0x1]
    ldr r2, [r7, #0xc]
    add r4, r4, #0x1
    mov ip, r3, lsl #0xd
    smull lr, ip, r0, ip
    adds lr, lr, #0x800
    add r3, r2, r5, lsl #0x2
    adc r2, ip, #0x0
    mov ip, lr, lsr #0xc
    orr ip, ip, r2, lsl #0x14
    str ip, [r3, #0x4]
    ldrb r2, [r1, #0x2]
    ldr r1, [r7, #0xc]
    mov r2, r2, lsl #0xd
    smull r3, r2, r0, r2
    mov r0, #0x800
    adds r3, r3, r0
    mov r0, #0x0
    adc r0, r2, r0
    mov r2, r3, lsr #0xc
    orr r2, r2, r0, lsl #0x14
    add r0, r1, r5, lsl #0x2
    str r2, [r0, #0x8]
    ldr r0, [r7, #0x1c]
    add r5, r5, #0x3
    cmp r4, r0
    blo L_0206fb60
L_0206fc3c:
    mov r0, r7
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
