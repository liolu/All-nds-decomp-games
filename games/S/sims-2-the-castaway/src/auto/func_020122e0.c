#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205ce44();
extern void func_0205dfd8();
extern void func_0209593c();
extern void func_020971e8();
extern void func_020a2934();
extern void func_020a37f8();
extern void func_020a7c90();
extern char data_020b7b9c[];
extern char data_020b7c0c[];
extern char data_020c4328[];
// clang-format off
asm void func_020122e0(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r7, #0x0
    mov r8, r0
    mov r0, r7
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x1
    mov r0, #0x1
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x2
    mov r0, #0xb
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x3
    mov r0, #0xa
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x4
    mov r0, #0x9
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x5
    mov r0, #0x8
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x6
    mov r6, #0x0
    add r0, r8, #0xa5
    cmp r7, #0x0
    addne r1, r0, #0x400
    movne r0, #0x1
    addeq r1, r0, #0x400
    moveq r0, #0x0
    swpb r0, r0, [r1]
    mov r9, r6
    ldr r0, =data_020b7c0c
    mov r5, #0x1
    add r4, r0, r7, lsl #0x4
L_0201237c:
    ldr r0, [r4, #0xc]
    tst r0, r5, lsl r6
    add r0, r8, r6, lsl #0x2
    ldr r0, [r0, #0x3dc]
    beq L_0201239c
    mov r1, r5
    bl func_020a7c90
    b L_020123a4
L_0201239c:
    mov r1, r9
    bl func_020a7c90
L_020123a4:
    add r6, r6, #0x1
    cmp r6, #0x5
    blo L_0201237c
    ldr r0, [r8, #0x4cc]
    cmp r7, r0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    ldr r0, [r8, #0x490]
    mov r1, #0x0
    add r0, r0, #0x1
    str r0, [r8, #0x490]
    str r1, [r8, #0x4a8]
    ldr r0, [r8, #0x490]
    cmp r0, #0x3
    bne L_02012508
    ldr r0, [r8, #0x480]
    add r0, r0, #0x1
    str r0, [r8, #0x480]
    cmp r0, #0x4
    bne L_02012484
    str r1, [r8, #0x4a0]
    ldr r0, [r8, #0x4b4]
    ldr r1, =0x9c2c3bc
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b4]
    ldr r2, =data_020c4328
    bl func_0205dfd8
    ldr r0, [r8, #0x4b8]
    ldr r1, =0x9c2c3bc
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b8]
    mov r2, #0x0
    bl func_0205dfd8
    bl func_020a2934
    mov r2, #0x0
    str r2, [sp, #0x0]
    ldr r1, =0xbe776b91
    mov r3, r2
    bl func_020a37f8
    ldr r0, =data_020b7b9c
    ldr r1, [r0, #0x50]
    ldr r0, [r0, #0x54]
    str r1, [r8, #0x478]
    str r0, [r8, #0x47c]
    b L_0201251c
L_02012484:
    ldr r0, =data_020b7b9c
    str r1, [r8, #0x490]
    ldr r2, [r0, #0x48]
    ldr r0, [r0, #0x4c]
    ldr r1, =0x9c2c3bc
    str r2, [r8, #0x478]
    str r0, [r8, #0x47c]
    ldr r0, [r8, #0x4b4]
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b4]
    ldr r2, =data_020c4328
    bl func_0205dfd8
    ldr r0, [r8, #0x4b8]
    ldr r1, =0x9c2c3bc
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b8]
    mov r2, #0x0
    bl func_0205dfd8
    mov r0, #0x64
    str r0, [r8, #0x4a0]
    b L_0201251c
L_02012508:
    ldr r0, =data_020b7b9c
    ldr r1, [r0, #0x40]
    ldr r0, [r0, #0x44]
    str r1, [r8, #0x478]
    str r0, [r8, #0x47c]
L_0201251c:
    mov r5, #0x0
    mov r4, r5
L_02012524:
    add r0, r8, r5, lsl #0x2
    ldr r0, [r0, #0x3dc]
    mov r1, r4
    bl func_020a7c90
    add r5, r5, #0x1
    cmp r5, #0x5
    blo L_02012524
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
