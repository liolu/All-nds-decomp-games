#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054bbc();
extern void func_02097260();
extern void func_020a1220();
extern void func_020a1884();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020aa0f8();
extern char data_020b78a0[];
extern char data_020bfc1c[];
// clang-format off
asm void func_0200d9c8(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r10, r0
    add r0, r10, #0x1000
    ldr r0, [r0, #0x764]
    tst r0, #0x1
    moveq r0, #0x1
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    add r0, r10, #0x38
    bl func_020aa0f8
    add r0, r10, #0x1000
    ldr r1, [r0, #0x718]
    cmp r1, #0x0
    bne L_0200da6c
    mov r6, #0x0
    ldr r7, =data_020bfc1c
    mov r4, r6
    mov r11, r6
L_0200da0c:
    add r1, r10, r6, lsl #0x2
    add r0, r1, #0x1000
    ldr r9, [r0, #0x72c]
    cmp r9, #0x0
    beq L_0200da58
    ldr r0, [r0, #0x704]
    mov r5, r11
    cmp r0, #0x0
    ble L_0200da58
    add r0, r1, #0x304
    add r8, r0, #0x1400
L_0200da38:
    mov r0, r7
    mov r1, r9
    mov r2, r4
    bl func_02054bbc
    ldr r0, [r8, #0x0]
    add r5, r5, #0x1
    cmp r5, r0
    blt L_0200da38
L_0200da58:
    add r6, r6, #0x1
    cmp r6, #0x5
    blt L_0200da0c
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_0200da6c:
    ldrb r0, [r0, #0x76c]
    cmp r0, #0x0
    beq L_0200db88
    add r0, r10, #0x1d0
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0xc]
    blx r2
    mov r1, r0
    add r0, r10, #0x254
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0xc]
    blx r2
    add r0, r10, #0x1d0
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r0, r10, #0x254
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    bne L_0200daec
    add r0, r10, #0x200
    ldrh r1, [r0, #0x4]
    tst r1, #0x8
    bne L_0200daec
    ldrh r0, [r0, #0x88]
    tst r0, #0x8
    beq L_0200dc64
L_0200daec:
    add r0, r10, #0x14c
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r10, #0x1d0
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r10, #0x254
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r10, #0xbc]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r10, #0xc0]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r10, #0xc4]
    mov r1, #0x0
    bl func_020a7c90
    mov r4, #0x0
    add r2, r10, #0x1000
    add r3, r10, #0x200
    add r0, r2, #0x36c
    add r1, r0, #0x400
    swpb r0, r4, [r1]
    ldrh r0, [r3, #0x88]
    tst r0, #0x8
    beq L_0200dc64
    ldr r0, =data_020b78a0
    ldr r1, [r0, #0x18]
    ldr r0, [r0, #0x1c]
    str r1, [r2, #0x718]
    str r0, [r2, #0x71c]
    b L_0200dc64
L_0200db88:
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    beq L_0200dc38
    ldr r0, [r10, #0xb8]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_0200dc38
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x0
    bl func_020a1220
    cmp r0, #0x0
    beq L_0200dc38
    add r0, r10, #0x14c
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r10, #0x1d0
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r10, #0x254
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r10, #0xbc]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r10, #0xc0]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r10, #0xc4]
    mov r1, #0x1
    bl func_020a7c90
    add r0, r10, #0x1000
    add r0, r0, #0x36c
    add r1, r0, #0x400
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0200dc64
L_0200dc38:
    add r0, r10, #0x318
    add r1, r0, #0x1400
    ldr r0, [r1, #0x4]
    tst r0, #0x1
    add r0, r10, r0, asr #0x1
    ldreq r1, [r1, #0x0]
    beq L_0200dc60
    ldr r2, [r0, #0x0]
    ldr r1, [r1, #0x0]
    ldr r1, [r2, r1]
L_0200dc60:
    blx r1
L_0200dc64:
    mov r0, #0x1
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
