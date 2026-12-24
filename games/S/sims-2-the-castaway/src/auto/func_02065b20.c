#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8a80();
extern void func_01ff8a8c();
extern void func_01ff8aa0();
extern void func_02007d30();
extern void func_0201cf6c();
extern void func_02063d24();
extern void func_02065ce8();
extern void func_02066798();
extern void func_02066824();
extern void func_0206863c();
extern void func_020691ac();
extern char data_020bc66c[];
// clang-format off
asm void func_02065b20(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x30
    mov r6, r0
    ldr r0, [r6, #0xc]
    mov r5, r1
    cmp r0, #0x0
    addeq sp, sp, #0x30
    ldmeqfd sp!, {r4, r5, r6, pc}
    ldr r4, [r0, #0x160]
    add r1, r6, #0x39
    mov r0, #0x0
    cmp r4, #0x0
    swpb r0, r0, [r1]
    beq L_02065b78
    ldr r0, [r4, #0x4]
    bl func_01ff8a8c
    cmp r0, #0x0
    bne L_02065b78
    ldr r0, [r4, #0x4]
    bl func_01ff8aa0
    cmp r0, #0x0
    beq L_02065b98
L_02065b78:
    add r1, r6, #0x39
    mov r0, #0x1
    cmp r4, #0x0
    swpb r0, r0, [r1]
    beq L_02065b98
    mov r0, r4
    bl func_02063d24
    bl func_01ff8a80
L_02065b98:
    ldr r0, [r6, #0x3c]
    cmp r0, #0x0
    beq L_02065c38
    mov r4, #0x0
    add r0, sp, #0x18
    str r4, [sp, #0x18]
    str r4, [sp, #0x1c]
    str r4, [sp, #0x20]
    sub r3, sp, #0x4
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    ldr r3, [r3, #0x0]
    ldr r1, [r6, #0xc]
    ldr r2, =data_020bc66c
    add r0, sp, #0x24
    str r4, [sp, #0xc]
    str r4, [sp, #0x10]
    str r4, [sp, #0x14]
    bl func_020691ac
    add r0, sp, #0xc
    mov r3, sp
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    add r1, sp, #0x24
    ldr r0, [r6, #0x3c]
    ldmia r1, {r1, r2, r3}
    bl func_0201cf6c
    ldr r0, [r6, #0x3c]
    ldr r1, [r0, #0x40]
    tst r1, #0x4
    beq L_02065c38
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    ldr r0, [r6, #0x3c]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x24]
    blx r1
    mov r0, r4
    str r0, [r6, #0x3c]
L_02065c38:
    ldr r1, [r6, #0x14]
    cmp r1, #0x400
    bne L_02065c50
    mov r0, r6
    bl func_02065ce8
    b L_02065cc4
L_02065c50:
    ldr r0, [r6, #0x3d4]
    cmp r0, #0x0
    bne L_02065c8c
    ldrb r0, [r6, #0x39]
    cmp r0, #0x0
    beq L_02065cc4
    subs r0, r1, #0x1
    str r0, [r6, #0x14]
    mov r0, r6
    bne L_02065c80
    bl func_02066824
    b L_02065cc4
L_02065c80:
    mov r1, #0xa
    bl func_02066798
    b L_02065cc4
L_02065c8c:
    ldr r0, [r6, #0x3c]
    cmp r0, #0x0
    beq L_02065cbc
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    ldr r0, [r6, #0x3c]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x24]
    blx r1
    mov r0, #0x0
    str r0, [r6, #0x3c]
L_02065cbc:
    add r0, r6, #0x3c8
    bl func_02007d30
L_02065cc4:
    ldr r0, [r6, #0xc]
    cmp r0, #0x0
    addeq sp, sp, #0x30
    ldmeqfd sp!, {r4, r5, r6, pc}
    mov r1, r5
    bl func_0206863c
    add sp, sp, #0x30
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
