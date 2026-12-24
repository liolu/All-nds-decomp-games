#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200f174();
extern void func_02015670();
extern void func_0201567c();
extern void func_02015830();
extern void func_020505e0();
extern void func_020516a4();
extern void func_020858cc();
extern void func_02098e1c();
extern void func_020997e0();
extern void func_020a5c6c();
extern void func_020a5e44();
extern void func_020a9cf8();
extern char data_020b3850[];
extern char data_020b81f8[];
extern char func_0200b04c[];
extern char func_0200b088[];
extern char func_02015730[];
extern char func_02015790[];
extern char func_02050758[];
// clang-format off
asm void func_02015408(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0x14
    mov r7, r0
    mov r0, #0xb30
    mov r6, r1
    mov r5, r2
    bl func_020997e0
    movs r4, r0
    beq L_02015634
    mov r1, r7
    mov r2, r6
    mov r3, r5
    bl func_020a5c6c
    ldr r3, =data_020b81f8
    mov r1, r7
    add r0, r4, #0x40
    mov r2, #0x0
    str r3, [r4, #0x0]
    bl func_020a9cf8
    mov r1, r7
    add r0, r4, #0xbc
    mov r2, #0x0
    bl func_020a9cf8
    ldr r1, =func_02050758
    ldr r3, =func_020505e0
    str r1, [sp, #0x0]
    add r0, r4, #0x220
    mov r1, #0x4
    mov r2, #0x84
    bl func_020858cc
    add r0, r4, #0x430
    bl func_020516a4
    add r0, r4, #0x8c
    add r0, r0, #0x400
    bl func_020516a4
    mov r1, #0x0
    add r0, sp, #0x4
    mov r2, r1
    bl func_02098e1c
    add r0, r4, #0xe8
    add r0, r0, #0x400
    add r1, sp, #0x4
    bl func_02015830
    add r0, r4, #0x4f0
    bl func_020505e0
    add r0, r4, #0x174
    mvn r2, #0x0
    add r1, r0, #0x400
    swpb r0, r2, [r1]
    ldr r1, =func_02015730
    ldr r3, =func_02015790
    str r1, [sp, #0x0]
    add r0, r4, #0x590
    mov r1, #0x3
    mov r2, #0x148
    bl func_020858cc
    add r0, r4, #0x168
    add r0, r0, #0x800
    bl func_0201567c
    ldr r1, =0x694ac647
    ldr r0, =data_020b3850
    str r1, [r4, #0xaa4]
    ldr r2, [r0, #0x0]
    ldr r0, [r0, #0x4]
    mov r1, #0x0
    str r2, [r4, #0xac0]
    str r0, [r4, #0xac4]
    add r0, r4, #0x2c8
    add r0, r0, #0x800
    mov r2, r1
    mov r3, r1
    str r1, [sp, #0x0]
    bl func_0200f174
    add r0, r4, #0x2cc
    add r0, r0, #0x800
    bl func_02015670
    ldr r1, =func_0200b088
    ldr r3, =func_0200b04c
    str r1, [sp, #0x0]
    add r0, r4, #0xad0
    mov r1, #0x2
    mov r2, #0x1c
    bl func_020858cc
    mov r1, #0x0
    add r0, sp, #0xc
    mov r2, r1
    bl func_02098e1c
    add r0, r4, #0x324
    add r1, sp, #0xc
    add r0, r0, #0x800
    bl func_02015830
    add r0, r4, #0x32c
    add r2, r0, #0x800
    mov r0, #0x0
    swpb r1, r0, [r2]
    add r3, r4, #0x2d
    add r2, r3, #0xb00
    swpb r1, r0, [r2]
    mov r3, r0
L_02015594:
    add r1, r4, r0
    add r1, r1, #0x75
    add r2, r1, #0x500
    add r0, r0, #0x1
    cmp r0, #0x10
    swpb r1, r3, [r2]
    blo L_02015594
    mov r0, r4
    add r1, r4, #0x40
    bl func_020a5e44
    add r0, r4, #0x40
    str r0, [r4, #0x38]
    add r0, r4, #0xbc
    mov r1, #0x0
    str r0, [r4, #0x3c]
    mov lr, r1
L_020155d4:
    add r0, r4, r1, lsl #0x2
    add r1, r1, #0x1
    str lr, [r0, #0x588]
    cmp r1, #0x2
    blt L_020155d4
    cmp r5, #0x0
    ble L_02015634
    ldr r2, =0x55b52658
    ldr r3, =0x694ac647
    ldr r0, =0x4dfd3c1
    ldr r1, =0x6e48cc6d
L_02015600:
    ldr ip, [r6, lr, lsl #0x3]
    cmp ip, r1
    bne L_02015628
    add ip, r6, lr, lsl #0x3
    ldr ip, [ip, #0x4]
    cmp ip, r0
    streq r3, [r4, #0xaa4]
    beq L_02015628
    cmp ip, r2
    streq r2, [r4, #0xaa4]
L_02015628:
    add lr, lr, #0x1
    cmp lr, r5
    blt L_02015600
L_02015634:
    mov r0, r4
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, pc}
}
// clang-format on
