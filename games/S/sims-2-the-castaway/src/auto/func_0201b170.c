#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02011074();
extern void func_02011128();
extern void func_02097260();
extern void func_020a1220();
extern void func_020a1884();
extern void func_020a7c90();
extern void func_020a7cbc();
extern void func_020aa0f8();
extern char data_020b85c4[];
extern char data_020b86e0[];
extern char data_020b86e8[];
// clang-format off
asm void func_0201b170(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r0
    ldr r0, [r4, #0x8dc]
    tst r0, #0x1
    moveq r0, #0x1
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r5, #0x0
L_0201b18c:
    add r0, r4, r5, lsl #0x2
    ldr r0, [r0, #0x38]
    bl func_020aa0f8
    add r5, r5, #0x1
    cmp r5, #0x2
    blt L_0201b18c
    ldr r0, [r4, #0x8d0]
    cmp r0, #0x0
    bne L_0201b1c8
    add r0, r4, #0xc4
    add r0, r0, #0x800
    add r1, r4, #0x920
    bl func_02011128
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_0201b1c8:
    ldrb r0, [r4, #0x94c]
    cmp r0, #0x0
    beq L_0201b384
    add r0, r4, #0x280
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0xc]
    blx r2
    mov r1, r0
    add r0, r4, #0x304
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0xc]
    blx r2
    add r0, r4, #0x280
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    add r0, r4, #0x304
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    bne L_0201b24c
    add r0, r4, #0x200
    ldrh r0, [r0, #0xb4]
    tst r0, #0x8
    bne L_0201b24c
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    tst r0, #0x8
    beq L_0201b468
L_0201b24c:
    add r0, r4, #0x1fc
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x280
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x304
    ldr r2, [r0, #0x0]
    mov r1, #0x0
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r4, #0x16c]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0x170]
    mov r1, #0x0
    bl func_020a7c90
    ldr r0, [r4, #0x174]
    mov r1, #0x0
    bl func_020a7c90
    mov r5, #0x0
    add r0, r4, #0x14c
    add r1, r0, #0x800
    swpb r0, r5, [r1]
    add r0, r4, #0x300
    ldrh r0, [r0, #0x38]
    tst r0, #0x8
    beq L_0201b468
    mov r3, #0x1
    ldr r6, =data_020b86e8
    ldr r2, =data_020b86e0
    ldr r9, =data_020b85c4
    add r8, r4, #0x398
    mov ip, r5
    mov r0, r5
    mov lr, r3
L_0201b2ec:
    ldr r1, [r8, #0xf0]
    ldr r10, [r9, #0x124]
    mov r7, lr
    cmp r1, r10
    bne L_0201b314
    ldr r11, [r8, #0xf4]
    ldr r10, [r6, #0x4]
    cmp r11, r10
    cmpne r1, #0x0
    moveq r7, ip
L_0201b314:
    cmp r7, #0x0
    beq L_0201b35c
    ldr r1, [r8, #0xf0]
    ldr r10, [r9, #0x11c]
    mov r7, r3
    cmp r1, r10
    bne L_0201b344
    ldr r11, [r8, #0xf4]
    ldr r10, [r2, #0x4]
    cmp r11, r10
    cmpne r1, #0x0
    moveq r7, r0
L_0201b344:
    cmp r7, #0x0
    beq L_0201b35c
    ldr r7, [r9, #0x6c]
    ldr r1, [r9, #0x70]
    str r7, [r8, #0xf0]
    str r1, [r8, #0xf4]
L_0201b35c:
    add r5, r5, #0x1
    cmp r5, #0x3
    add r8, r8, #0x15c
    blt L_0201b2ec
    ldr r0, =data_020b85c4
    ldr r1, [r0, #0x3c]
    ldr r0, [r0, #0x40]
    str r1, [r4, #0x8d0]
    str r0, [r4, #0x8d4]
    b L_0201b468
L_0201b384:
    mov r0, #0x3
    bl func_02097260
    cmp r0, #0x0
    beq L_0201b430
    ldr r0, [r4, #0x168]
    bl func_020a7cbc
    cmp r0, #0x0
    bne L_0201b430
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x0
    bl func_020a1220
    cmp r0, #0x0
    beq L_0201b430
    add r0, r4, #0x1fc
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x280
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    add r0, r4, #0x304
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [r4, #0x16c]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r4, #0x170]
    mov r1, #0x1
    bl func_020a7c90
    ldr r0, [r4, #0x174]
    mov r1, #0x1
    bl func_020a7c90
    add r0, r4, #0x14c
    add r1, r0, #0x800
    mov r0, #0x1
    swpb r0, r0, [r1]
    b L_0201b468
L_0201b430:
    ldr r0, [r4, #0x8d4]
    tst r0, #0x1
    add r0, r4, r0, asr #0x1
    ldreq r1, [r4, #0x8d0]
    beq L_0201b450
    ldr r2, [r0, #0x0]
    ldr r1, [r4, #0x8d0]
    ldr r1, [r2, r1]
L_0201b450:
    blx r1
    add r2, r4, #0x118
    add r0, r4, #0x148
    add r1, r4, #0x158
    add r2, r2, #0x800
    bl func_02011074
L_0201b468:
    mov r0, #0x1
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
