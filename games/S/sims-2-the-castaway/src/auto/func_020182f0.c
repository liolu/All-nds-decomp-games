#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02011074();
extern void func_02011128();
extern void func_02015e60();
extern void func_02097260();
extern void func_020a1220();
extern void func_020a1884();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020aa0f8();
extern char data_020b8068[];
// clang-format off
asm void func_020182f0(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r4, #0xacc]
    tst r0, #0x1
    moveq r0, #0x1
    ldmeqfd sp!, {r3, r4, r5, pc}
    mov r5, #0x0
L_0201830c:
    add r0, r4, r5, lsl #0x2
    ldr r0, [r0, #0x38]
    bl func_020aa0f8
    add r5, r5, #0x1
    cmp r5, #0x2
    blt L_0201830c
    ldr r0, [r4, #0xac0]
    cmp r0, #0x0
    bne L_0201834c
    add r0, r4, #0x2b4
    add r1, r4, #0x314
    add r0, r0, #0x800
    add r1, r1, #0x800
    bl func_02011128
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, pc}
L_0201834c:
    ldrb r0, [r4, #0xb2d]
    cmp r0, #0x0
    beq L_02018464
    add r0, r4, #0x328
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0xc]
    blx r2
    mov r1, r0
    add r0, r4, #0x3ac
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0xc]
    blx r2
    add r0, r4, #0x328
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r0, r4, #0x3ac
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    bne L_020183cc
    add r0, r4, #0x300
    ldrh r1, [r0, #0x5c]
    tst r1, #0x8
    bne L_020183cc
    ldrh r0, [r0, #0xe0]
    tst r0, #0x8
    beq L_02018564
L_020183cc:
    add r0, r4, #0x2a4
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x328
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x3ac
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r4, #0x214]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0x218]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0x21c]
    mov r1, #0x0
    bl func_020a7c90
    mov r2, #0x0
    add r0, r4, #0x2d
    add r1, r0, #0xb00
    swpb r0, r2, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0xe0]
    tst r0, #0x8
    beq L_02018564
    ldr r0, =data_020b8068
    ldr r1, [r0, #0xb0]
    ldr r0, [r0, #0xb4]
    str r1, [r4, #0xac0]
    str r0, [r4, #0xac4]
    b L_02018564
L_02018464:
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    beq L_02018510
    ldr r0, [r4, #0x210]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_02018510
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x0
    bl func_020a1220
    cmp r0, #0x0
    beq L_02018510
    add r0, r4, #0x2a4
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x328
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x3ac
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r4, #0x214]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r4, #0x218]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r4, #0x21c]
    mov r1, #0x1
    bl func_020a7c90
    add r0, r4, #0x2d
    add r1, r0, #0xb00
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_02018564
L_02018510:
    ldr r0, [r4, #0xac4]
    tst r0, #0x1
    add r0, r4, r0, asr #0x1
    ldreq r1, [r4, #0xac0]
    beq L_02018530
    ldr r2, [r0, #0x0]
    ldr r1, [r4, #0xac0]
    ldr r1, [r2, r1]
L_02018530:
    blx r1
    mov r0, r4
    bl func_02015e60
    add r0, r4, #0x8c
    add r0, r0, #0x400
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r2, r4, #0x308
    add r0, r4, #0x150
    add r1, r4, #0x180
    add r2, r2, #0x800
    bl func_02011074
L_02018564:
    mov r0, #0x1
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
