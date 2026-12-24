#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020971e8();
extern void func_020a2934();
extern void func_020a3544();
extern void func_020a7c90();
extern char data_020b7c0c[];
extern char data_020b7c10[];
// clang-format off
asm void func_02011a4c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r8, r0
    add r1, r8, #0xc5
    add r2, r1, #0x400
    mov r1, #0x1
    mov r7, #0x0
    swpb r1, r1, [r2]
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
L_02011af8:
    ldr r0, [r4, #0xc]
    tst r0, r5, lsl r6
    add r0, r8, r6, lsl #0x2
    ldr r0, [r0, #0x3dc]
    beq L_02011b18
    mov r1, r5
    bl func_020a7c90
    b L_02011b20
L_02011b18:
    mov r1, r9
    bl func_020a7c90
L_02011b20:
    add r6, r6, #0x1
    cmp r6, #0x5
    blo L_02011af8
    cmp r7, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    bl func_020a2934
    ldr r2, =data_020b7c10
    ldr r1, [r8, #0x484]
    ldr r2, [r2, r7, lsl #0x4]
    bl func_020a3544
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
