#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a2934();
extern void func_020a34f0();
extern void func_020a3544();
extern void func_020a694c();
extern void func_020a7c90();
extern char data_020b7b9c[];
extern char data_020b7c10[];
extern char data_020b7c14[];
// clang-format off
asm void func_02011d14(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    ldr r0, [r4, #0x4a0]
    subs r0, r0, #0x1
    str r0, [r4, #0x4a0]
    ldmnefd sp!, {r3, r4, r5, pc}
    mov r0, #0x0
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
    beq L_02011dac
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
L_02011dac:
    add r0, r4, #0xa4
    add r1, r0, #0x400
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r0, =data_020b7b9c
    ldr r1, [r0, #0x18]
    ldr r0, [r0, #0x1c]
    str r1, [r4, #0x478]
    str r0, [r4, #0x47c]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
