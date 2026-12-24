#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205fb94();
extern void func_020858cc();
extern void func_020997e0();
extern void func_020a28ac();
extern void func_020a2934();
extern void func_020a3128();
extern void func_020a324c();
extern void func_020a5c6c();
extern void func_020a5e44();
extern void func_020a627c();
extern void func_020a9cf8();
extern char data_020b3850[];
extern char data_020b79d4[];
extern char data_020c3f54[];
extern char func_0200d094[];
extern char func_0200d0dc[];
extern char func_020505e0[];
extern char func_02050758[];
// clang-format off
asm void func_0200cec8(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r5, r0
    ldr r0, =0x1778
    mov r7, r1
    mov r6, r2
    bl func_020997e0
    movs r4, r0
    beq L_0200d05c
    mov r1, r5
    mov r2, r7
    mov r3, r6
    bl func_020a5c6c
    ldr r3, =data_020b79d4
    mov r1, r5
    add r0, r4, #0x38
    mov r2, #0x0
    str r3, [r4, #0x0]
    bl func_020a9cf8
    ldr r1, =func_02050758
    ldr r3, =func_020505e0
    str r1, [sp, #0x0]
    add r0, r4, #0xc8
    mov r1, #0x4
    mov r2, #0x84
    bl func_020858cc
    ldr r1, =func_0200d094
    ldr r3, =func_0200d0dc
    str r1, [sp, #0x0]
    add r0, r4, #0x2d8
    mov r1, #0xf
    mov r2, #0x154
    bl func_020858cc
    mov r0, #0x0
    add r3, r4, #0x1000
    ldr r1, =data_020b3850
    str r0, [r3, #0x6d8]
    ldr r5, [r1, #0x0]
    ldr r1, [r1, #0x4]
    bic r2, r0, #0xfc0000
    str r5, [r3, #0x718]
    str r1, [r3, #0x71c]
    bic r1, r2, #0x3f000
    bic r1, r1, #0xfc0
    bic r1, r1, #0x3f
    str r1, [r3, #0x720]
    add r1, r3, #0x36c
    str r0, [r3, #0x764]
    add r2, r1, #0x400
    swpb r1, r0, [r2]
    sub r1, r0, #0x1
    str r0, [r3, #0x770]
    str r1, [r3, #0x774]
    mov r0, r4
    add r1, r4, #0x38
    bl func_020a5e44
    cmp r6, #0x0
    mov r5, #0x0
    ble L_0200cfec
    ldr r9, =data_020c3f54
    ldr r8, =0x35c7a149
L_0200cfb8:
    ldr r0, [r7, r5, lsl #0x3]
    cmp r0, r8
    bne L_0200cfe0
    add r0, r7, r5, lsl #0x3
    ldr r1, [r0, #0x4]
    mov r0, r9
    bl func_0205fb94
    mov r1, r0
    mov r0, r4
    bl func_020a627c
L_0200cfe0:
    add r5, r5, #0x1
    cmp r5, r6
    blt L_0200cfb8
L_0200cfec:
    bl func_020a2934
    mov r1, #0x2
    bl func_020a28ac
    add r1, r4, #0x1000
    movs r5, r0
    str r0, [r1, #0x770]
    beq L_0200d05c
    bl func_020a2934
    ldr r2, [r5, #0x4]
    ldr r1, =0x28959cf0
    bl func_020a3128
    bl func_020a2934
    add r1, r4, #0x1000
    ldr r2, [r1, #0x770]
    ldr r1, =0x34311573
    ldr r2, [r2, #0x4]
    bl func_020a3128
    bl func_020a2934
    mov r1, #0x0
    str r1, [sp, #0x0]
    ldr r1, =0x28959cf0
    add r2, r4, #0x1000
    ldr r2, [r2, #0x770]
    mov r3, #0x7f
    ldr r2, [r2, #0x4]
    bl func_020a324c
    add r1, r4, #0x1000
    str r0, [r1, #0x774]
L_0200d05c:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
