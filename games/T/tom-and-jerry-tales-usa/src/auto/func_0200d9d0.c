#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200cb88();
extern void func_0200d0b8();
extern void func_02021658();
extern void func_02022290();
extern void func_0202232c();
extern void func_0203f908();
extern void func_0203f920();
extern void func_0203fa3c();
extern void func_0203fef4();
extern void func_0204006c();
extern void func_02040200();
extern char data_02086d8c[];
extern char data_02086d9c[];
// clang-format off
asm void func_0200d9d0(void) {
    stmfd sp!, {r4, lr}
    ldr r0, =data_02086d8c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x7
    addls pc, pc, r0, lsl #0x2
    ldmfd sp!, {r4, pc}
L_0200da10:
    b L_0200da30
    b L_0200da6c
    b L_0200da74
    ldmfd sp!, {r4, pc}
    b L_0200da64
    ldmfd sp!, {r4, pc}
    ldmfd sp!, {r4, pc}
    b L_0200da7c
L_0200da30:
    mov r0, #0x0
    bl func_0203f908
    bl func_0203f920
    mov r0, #0x0
    bl func_0203fa3c
    ldr ip, =data_02086d8c
    mov r3, #0x4
    swpb r3, r3, [ip]
    mov r0, #0x0
    mov r1, #0x8
    mov r2, #0x3
    bl func_02022290
    ldmfd sp!, {r4, pc}
L_0200da64:
    bl func_0200cb88
    ldmfd sp!, {r4, pc}
L_0200da6c:
    bl func_0200d0b8
    ldmfd sp!, {r4, pc}
L_0200da74:
    bl func_02021658
    ldmfd sp!, {r4, pc}
L_0200da7c:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    ldmeqfd sp!, {r4, pc}
    bl func_02040200
    mov r4, r0
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02086d9c
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    ldmfd sp!, {r4, pc}
}
// clang-format on
