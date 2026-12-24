#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205ce44();
extern void func_0205dfd8();
extern void func_0209593c();
extern void func_020a7c90();
extern void func_020a7cd0();
extern char data_020b7b9c[];
extern char data_020c4328[];
// clang-format off
asm void func_02011de0(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r5, #0x0
    str r5, [r4, #0x4c8]
    ldrb r0, [r4, #0x4a4]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    add r0, r4, #0xc4
    add r3, r0, #0x400
    mov r0, #0x1
    swpb r1, r0, [r3]
    ldr r1, [r4, #0x4a8]
    add r1, r1, #0x1
    str r1, [r4, #0x4a8]
    cmp r1, #0x3c
    ldmnefd sp!, {r3, r4, r5, r6, r7, pc}
    add r1, r4, #0xa4
    add r2, r1, #0x400
    swpb r1, r5, [r2]
    swpb r1, r5, [r3]
    ldr r1, [r4, #0x490]
    add r1, r1, #0x1
    str r1, [r4, #0x490]
    cmp r1, #0x3
    bne L_02011f14
    add r1, r4, #0xc5
    add r1, r1, #0x400
    swpb r0, r0, [r1]
    ldr r1, =0xea4c8132
    ldr r0, =data_020b7b9c
    ldr r2, [r0, #0x8]
    ldr r0, [r0, #0xc]
    str r2, [r4, #0x478]
    str r0, [r4, #0x47c]
    ldr r0, [r4, #0x4b4]
    ldr r5, [r0, #0x28]
    ldr r0, [r5, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r5
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r4, #0x4b4]
    ldr r2, =data_020c4328
    bl func_0205dfd8
    ldr r0, [r4, #0x4b8]
    ldr r1, =0xea4c8132
    ldr r5, [r0, #0x28]
    ldr r0, [r5, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r5
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r4, #0x4b8]
    mov r2, #0x0
    bl func_0205dfd8
    mov r7, #0x0
    str r7, [r4, #0x4a8]
    str r7, [r4, #0x490]
    ldr r0, [r4, #0x480]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    mov r6, r7
    mov r5, r7
L_02011ee4:
    add r0, r4, r7, lsl #0x2
    ldr r0, [r0, #0x3d0]
    mov r1, r6
    bl func_020a7c90
    add r0, r4, r7, lsl #0x2
    ldr r0, [r0, #0x3d0]
    mov r1, r5
    bl func_020a7cd0
    add r7, r7, #0x1
    cmp r7, #0x3
    blt L_02011ee4
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_02011f14:
    mov r1, #0x2d
    ldr r0, =data_020b7b9c
    str r1, [r4, #0x4a0]
    ldr r1, [r0, #0x60]
    ldr r0, [r0, #0x64]
    str r1, [r4, #0x478]
    str r0, [r4, #0x47c]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
