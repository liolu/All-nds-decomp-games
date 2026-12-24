#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a697c();
extern void func_020a7c30();
extern void func_020a7c44();
extern void func_020a7c4c();
extern void func_020a7c60();
extern void func_020a7c90();
// clang-format off
asm void func_02016208(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    ldr r0, [r5, #0x968]
    ldr r4, [r5, #0x144]
    cmp r0, #0x2
    bne L_0201622c
    ldr r0, [r5, #0x97c]
    cmp r0, #0x0
    bne L_02016350
L_0201622c:
    mov r0, r4
    mov r5, #0x1
    bl func_020a7c44
    mov r1, #0x40000
    rsb r1, r1, #0x0
    cmp r0, r1
    ble L_02016278
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0x0
    bgt L_02016278
    mov r0, r4
    mov r5, #0x0
    bl func_020a7c44
    mov r1, r0
    mov r0, r4
    sub r1, r1, #0x1000
    bl func_020a7c30
    b L_020162b4
L_02016278:
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0xc0000
    blt L_020162b4
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0x100000
    bge L_020162b4
    mov r0, r4
    mov r5, #0x0
    bl func_020a7c44
    mov r1, r0
    mov r0, r4
    add r1, r1, #0x1000
    bl func_020a7c30
L_020162b4:
    mov r0, r4
    bl func_020a7c60
    mov r1, #0x40000
    rsb r1, r1, #0x0
    cmp r0, r1
    ble L_020162fc
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0x0
    bgt L_020162fc
    mov r0, r4
    mov r5, #0x0
    bl func_020a7c60
    mov r1, r0
    mov r0, r4
    sub r1, r1, #0x1000
    bl func_020a7c4c
    b L_02016338
L_020162fc:
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0x80000
    blt L_02016338
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0xc0000
    bge L_02016338
    mov r0, r4
    mov r5, #0x0
    bl func_020a7c60
    mov r1, r0
    mov r0, r4
    add r1, r1, #0x1000
    bl func_020a7c4c
L_02016338:
    cmp r5, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    mov r0, r4
    mov r1, #0x0
    bl func_020a7c90
    ldmfd sp!, {r3, r4, r5, pc}
L_02016350:
    mov r0, r4
    bl func_020a7c44
    mov r1, #0x40000
    rsb r1, r1, #0x0
    cmp r0, r1
    blt L_02016394
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0x0
    bge L_02016394
    mov r0, r4
    bl func_020a7c44
    mov r1, r0
    mov r0, r4
    add r1, r1, #0x1000
    bl func_020a7c30
    b L_020163cc
L_02016394:
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0xc0000
    ble L_020163cc
    mov r0, r4
    bl func_020a7c44
    cmp r0, #0x100000
    bgt L_020163cc
    mov r0, r4
    bl func_020a7c44
    mov r1, r0
    mov r0, r4
    sub r1, r1, #0x1000
    bl func_020a7c30
L_020163cc:
    mov r0, r4
    bl func_020a7c60
    mov r1, #0x40000
    rsb r1, r1, #0x0
    cmp r0, r1
    blt L_02016410
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0x0
    bge L_02016410
    mov r0, r4
    bl func_020a7c60
    mov r1, r0
    mov r0, r4
    add r1, r1, #0x1000
    bl func_020a7c4c
    b L_02016448
L_02016410:
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0x80000
    ble L_02016448
    mov r0, r4
    bl func_020a7c60
    cmp r0, #0xc0000
    bgt L_02016448
    mov r0, r4
    bl func_020a7c60
    mov r1, r0
    mov r0, r4
    sub r1, r1, #0x1000
    bl func_020a7c4c
L_02016448:
    ldrb r1, [r5, #0xb0c]
    cmp r1, #0x0
    bne L_02016470
    add r1, r5, #0x30c
    add r2, r1, #0x800
    mov r1, #0x8
    swpb r1, r1, [r2]
    mov r0, r4
    bl func_020a697c
    ldmfd sp!, {r3, r4, r5, pc}
L_02016470:
    add r0, r5, #0x30c
    sub r2, r1, #0x1
    add r1, r0, #0x800
    swpb r0, r2, [r1]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
