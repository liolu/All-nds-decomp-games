#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02020978();
extern void func_02054a54();
extern void func_02054ad0();
extern void func_0205501c();
extern void func_02058d74();
extern void func_0205a66c();
extern void func_0205fec8();
extern void func_02060020();
extern void func_02064c7c();
extern void func_020675c0();
extern void func_0206a0c0();
extern void func_0206b6fc();
extern void func_0206bbe8();
extern void func_0206eea4();
extern void func_0206ffbc();
extern void func_020a1950();
extern void func_020a4c80();
extern void func_020a4ccc();
extern char data_020bfc1c[];
extern char data_020c3b24[];
extern char data_020c3f54[];
extern char data_020c4328[];
extern char data_020d6048[];
extern char data_020d6218[];
// clang-format off
asm void func_0206f784(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    ldr r0, =data_020bfc1c
    bl func_02054ad0
    ldr r0, =data_020bfc1c
    bl func_02054a54
    ldr r2, =data_020d6048
    mov r3, #0x0
    ldr r0, [r2, #0x4]
    mov r1, #0x2
    add r0, r0, #0x1000
    str r3, [r0, #0x400]
    ldr r4, [r2, #0x0]
    mov r0, r4
    str r3, [r4, #0xc]
    bl func_020a4ccc
    mov r0, r4
    mov r1, #0xc
    bl func_020a4c80
    cmp r0, #0x0
    beq L_0206f7f8
    ldr r2, [r0, #0x0]
    ldr r1, =0x53494d4d
    cmp r2, r1
    ldreq r1, [r0, #0x4]
    cmpeq r1, #0xc
    ldreq r0, [r0, #0x8]
    cmpeq r0, #0x7
    beq L_0206f808
L_0206f7f8:
    ldr r0, [r4, #0x10]
    orr r0, r0, #0xc
    str r0, [r4, #0x10]
    ldmfd sp!, {r3, r4, r5, pc}
L_0206f808:
    ldr r0, =data_020d6218
    mov r1, r4
    bl func_020a1950
    ldr r0, =data_020d6218
    add r1, r5, #0x220
    ldr r0, [r0, #0x4]
    and r0, r0, #0x7c0
    mov r0, r0, lsr #0x6
    cmp r0, #0x6
    movge r0, #0x1
    movlt r0, #0x0
    swpb r0, r0, [r1]
    ldrb r0, [r5, #0x220]
    cmp r0, #0x0
    ldr r0, =data_020c3b24
    moveq r1, #0x1
    ldr r0, [r0, #0x100]
    movne r1, #0x0
    bl func_0206ffbc
    ldr r0, =data_020bfc1c
    mov r1, r4
    bl func_0205501c
    ldr r0, =data_020d6048
    mov r1, r4
    ldr r0, [r0, #0x4]
    bl func_0206b6fc
    ldr r0, [r5, #0xc]
    mov r1, r4
    bl func_0206bbe8
    ldr r0, =data_020c3b24
    mov r1, r4
    bl func_02058d74
    ldr r0, =data_020c3f54
    mov r1, r4
    bl func_02060020
    ldr r0, =data_020c4328
    bl func_02064c7c
    ldr r0, =data_020c4328
    mov r1, r4
    bl func_020675c0
    ldr r0, [r5, #0x11c]
    cmp r0, #0x0
    beq L_0206f8b8
    bl func_02020978
L_0206f8b8:
    ldr r0, [r5, #0x214]
    mov r1, r4
    bl func_0205a66c
    ldr r1, =data_020c3b24
    mov r0, r5
    ldrsb r1, [r1, #0xfc]
    bl func_0206eea4
    ldr r0, =data_020c3f54
    ldr r1, =0x58cc062
    bl func_0205fec8
    add r0, r5, #0x10
    bl func_0206a0c0
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
