#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0207bf90();
extern void func_0207c0c4();
extern void func_020858cc();
extern void func_020997ec();
extern void func_0209a75c();
extern void func_0209b10c();
extern void func_0209bfdc();
extern void func_0209c220();
extern void func_0209c3c4();
extern void func_0209d344();
extern void func_0209e50c();
extern void func_0209e5f4();
extern void func_020a236c();
extern void func_020a2968();
extern char data_020d6bec[];
extern char func_020a278c[];
extern char func_020a2790[];
// clang-format off
asm void func_020a261c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r6, r0
    mov r0, #0x0
    str r0, [r6, #0xd0]
    mov r5, r1
    mov r4, r2
    str r0, [r6, #0xd4]
    ldr ip, =func_020a278c
    ldr r3, =func_020a2790
    add r0, r6, #0xe8
    mov r1, #0x4
    mov r2, #0x24
    str ip, [sp, #0x0]
    bl func_020858cc
    add r1, r6, #0x1a0
    mov r3, #0x0
    swpb r0, r3, [r1]
    add r2, r6, #0xa1
    add r1, r2, #0x100
    swpb r0, r3, [r1]
    add r7, r6, #0x1a4
    add r2, r6, #0x1e4
L_020a2674:
    str r3, [r7, #0x0]
    add r1, r7, #0x8
    swpb r0, r3, [r1]
    str r3, [r7, #0xc]
    add r7, r7, #0x10
    cmp r7, r2
    blo L_020a2674
    str r3, [r6, #0x1e4]
    bl func_0207c0c4
    ldr r0, =data_020d6bec
    bl func_0207bf90
    bl func_0209a75c
    mov r0, r4
    bl func_020997ec
    mov r1, r4
    str r0, [r6, #0x4]
    bl func_0209c3c4
    str r0, [r6, #0x0]
    ldr r2, [r6, #0x0]
    mov r1, r5
    add r0, r6, #0x8
    mov r3, #0x0
    bl func_0209bfdc
    ldr r0, [r6, #0x0]
    bl func_0209d344
    add r0, r6, #0xc8
    bl func_0209b10c
    ldr r1, [r6, #0x0]
    mov r0, #0xa
    bl func_0209e5f4
    add r0, r6, #0xcc
    bl func_0209e50c
    mov r5, #0x0
    add r4, r6, #0x98
L_020a26fc:
    add r0, r4, r5, lsl #0x2
    bl func_0209b10c
    add r0, r5, #0x1
    and r5, r0, #0xff
    cmp r5, #0xc
    blo L_020a26fc
    mov r0, r6
    bl func_020a2968
    ldr r0, [r6, #0x0]
    bl func_0209c220
    mov r7, #0x0
    add r5, r6, #0xe8
    mov r4, #0x24
L_020a2730:
    mla r0, r7, r4, r5
    mov r1, r7
    bl func_020a236c
    add r0, r7, #0x1
    and r7, r0, #0xff
    cmp r7, #0x4
    blo L_020a2730
    mov r3, #0x0
    mov r2, #0x7f
L_020a2754:
    add r0, r6, r3
    add r1, r0, #0x180
    add r3, r3, #0x1
    cmp r3, #0x20
    swpb r0, r2, [r1]
    blo L_020a2754
    mov r1, #0x0
    str r1, [r6, #0x178]
    mov r0, r6
    str r1, [r6, #0x17c]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
