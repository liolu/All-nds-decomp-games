#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205ce44();
extern void func_0205dfd8();
extern void func_0209593c();
extern void func_020a2934();
extern void func_020a34f0();
extern void func_020a3544();
extern void func_020a5e90();
extern void func_020a694c();
extern void func_020a7c90();
extern void func_020a7cd0();
extern char data_020b7b9c[];
extern char data_020b7c10[];
extern char data_020b7c14[];
extern char data_020c4328[];
// clang-format off
asm void func_02011b54(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    add r0, r4, #0xc5
    add r1, r0, #0x400
    mov r3, #0x0
    swpb r0, r3, [r1]
    add r2, r4, #0xc4
    add r1, r2, #0x400
    swpb r0, r3, [r1]
    ldr r0, [r4, #0x4a0]
    subs r0, r0, #0x1
    str r0, [r4, #0x4a0]
    ldmnefd sp!, {r3, r4, r5, r6, r7, pc}
    mov r0, #0x1
    mov r1, #0x7
    bl func_020a5e90
    str r0, [r4, #0x494]
    mov r0, #0x1
    mov r1, #0x7
    bl func_020a5e90
    str r0, [r4, #0x498]
    mov r0, #0x1
    mov r1, #0x7
    bl func_020a5e90
    mov r7, #0x0
    str r0, [r4, #0x49c]
    str r7, [r4, #0x490]
    mov r6, r7
    mov r5, r7
L_02011bc8:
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
    blt L_02011bc8
    mov r0, #0x0
    str r0, [r4, #0x4c8]
    str r0, [r4, #0x4a8]
    mov r0, #0x7f
    str r0, [r4, #0x48c]
    ldr r0, [r4, #0x490]
    mov r1, #0x1
    add r0, r4, r0, lsl #0x2
    ldr r0, [r0, #0x3d0]
    bl func_020a7c90
    ldr r0, [r4, #0x490]
    ldr r1, =data_020b7c14
    add r0, r4, r0, lsl #0x2
    ldr r2, [r0, #0x494]
    ldr r0, [r0, #0x3d0]
    ldr r1, [r1, r2, lsl #0x4]
    bl func_020a694c
    ldr r5, [r4, #0x484]
    mvn r0, #0x0
    cmp r5, r0
    beq L_02011c78
    bl func_020a2934
    ldr r2, [r4, #0x48c]
    mov r1, r5
    bl func_020a34f0
    bl func_020a2934
    ldr r1, [r4, #0x490]
    ldr r2, =data_020b7c10
    add r1, r4, r1, lsl #0x2
    ldr r3, [r1, #0x494]
    ldr r1, [r4, #0x484]
    ldr r2, [r2, r3, lsl #0x4]
    bl func_020a3544
L_02011c78:
    add r0, r4, #0xa4
    add r1, r0, #0x400
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020b7b9c
    ldr r1, =0xdace7027
    ldr r2, [r0, #0x10]
    ldr r0, [r0, #0x14]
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
    ldr r1, =0xdace7027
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
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
