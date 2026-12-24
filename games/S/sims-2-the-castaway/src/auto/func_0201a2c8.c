#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200b04c();
extern void func_0200dd90();
extern void func_020858cc();
extern void func_020997e0();
extern void func_020a28ac();
extern void func_020a2934();
extern void func_020a3128();
extern void func_020a5c6c();
extern void func_020a5e44();
extern void func_020a9cf8();
extern char data_020b3850[];
extern char data_020b8728[];
extern char data_020b8750[];
extern char func_0200b088[];
extern char func_0201a498[];
extern char func_0201a4e0[];
extern char func_020505e0[];
extern char func_02050758[];
// clang-format off
asm void func_0201a2c8(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r0
    ldr r0, =0x954
    mov r6, r1
    mov r5, r2
    bl func_020997e0
    movs r4, r0
    beq L_0201a460
    mov r1, r7
    mov r2, r6
    mov r3, r5
    bl func_020a5c6c
    ldr r3, =data_020b8728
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
    add r0, r4, #0x178
    mov r1, #0x4
    mov r2, #0x84
    bl func_020858cc
    ldr r1, =func_0201a498
    ldr r3, =func_0201a4e0
    str r1, [sp, #0x0]
    add r0, r4, #0x398
    mov r1, #0x3
    mov r2, #0x15c
    bl func_020858cc
    add r0, r4, #0x3ac
    add r5, r0, #0x400
    mov r0, r5
    mov r1, #0x5
    bl func_0200dd90
    ldr r1, =data_020b8750
    mov r0, #0x0
    str r1, [r4, #0x7ac]
    str r0, [r5, #0xb4]
    add r0, r5, #0xd0
    bl func_0200b04c
    add r0, r5, #0xec
    bl func_0200b04c
    ldr r0, =data_020b3850
    mov r1, #0x0
    ldr r2, [r0, #0x0]
    ldr r0, [r0, #0x4]
    ldr r3, =func_0200b04c
    str r2, [r4, #0x8d0]
    str r0, [r4, #0x8d4]
    bic r0, r1, #0xfc0000
    bic r0, r0, #0x3f000
    bic r0, r0, #0xfc0
    bic r0, r0, #0x3f
    str r0, [r4, #0x8d8]
    str r1, [r4, #0x8dc]
    ldr r1, =func_0200b088
    add r0, r4, #0x8e0
    str r1, [sp, #0x0]
    mov r1, #0x2
    mov r2, #0x1c
    bl func_020858cc
    add r0, r4, #0x14c
    add r1, r0, #0x800
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0x40
    mov r0, r4
    str r2, [r4, #0x950]
    bl func_020a5e44
    add r0, r4, #0x40
    str r0, [r4, #0x38]
    add r0, r4, #0xbc
    mov r2, #0x0
    str r0, [r4, #0x3c]
    mov r1, r2
L_0201a410:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x388]
    cmp r2, #0x4
    blt L_0201a410
    bl func_020a2934
    mov r1, #0x2
    bl func_020a28ac
    movs r5, r0
    str r0, [r4, #0x950]
    beq L_0201a460
    bl func_020a2934
    ldr r2, [r5, #0x4]
    ldr r1, =0xf557e3ff
    bl func_020a3128
    bl func_020a2934
    ldr r2, [r4, #0x950]
    ldr r1, =0x43f9fd12
    ldr r2, [r2, #0x4]
    bl func_020a3128
L_0201a460:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
