#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020149fc();
extern void func_02014a1c();
extern void func_02014a3c();
extern void func_02014a5c();
extern void func_02014a7c();
extern void func_02014a9c();
extern void func_02014abc();
extern void func_02014ae4();
extern void func_02014b04();
extern void func_02014b24();
extern void func_02014b44();
extern void func_02014b6c();
extern void func_02014b94();
// clang-format off
asm void func_020148e4(void) {
    stmfd sp!, {r4, lr}
    mov r4, r1
    cmp r0, #0xf
    addls pc, pc, r0, lsl #0x2
    b L_020149f8
L_02014920:
    b L_020149f8
    b L_02014960
    b L_0201496c
    b L_02014978
    b L_02014984
    b L_020149a8
    b L_02014990
    b L_020149b4
    b L_020149c0
    b L_020149cc
    b L_020149f8
    b L_0201499c
    b L_020149d8
    b L_020149e4
    b L_020149f8
    b L_020149f0
L_02014960:
    mov r0, r4
    bl func_020149fc
    b L_020149f8
L_0201496c:
    mov r0, r4
    bl func_02014a1c
    b L_020149f8
L_02014978:
    mov r0, r4
    bl func_02014a3c
    b L_020149f8
L_02014984:
    mov r0, r4
    bl func_02014a5c
    b L_020149f8
L_02014990:
    mov r0, r4
    bl func_02014a7c
    b L_020149f8
L_0201499c:
    mov r0, r4
    bl func_02014a9c
    b L_020149f8
L_020149a8:
    mov r0, r4
    bl func_02014abc
    b L_020149f8
L_020149b4:
    mov r0, r4
    bl func_02014ae4
    b L_020149f8
L_020149c0:
    mov r0, r4
    bl func_02014b04
    b L_020149f8
L_020149cc:
    mov r0, r4
    bl func_02014b24
    b L_020149f8
L_020149d8:
    mov r0, r4
    bl func_02014b44
    b L_020149f8
L_020149e4:
    mov r0, r4
    bl func_02014b6c
    b L_020149f8
L_020149f0:
    mov r0, r4
    bl func_02014b94
L_020149f8:
    ldrb r0, [r4, #0x3c]
    add r1, r4, #0x3c
    bic r0, r0, #0x10
    swpb r0, r0, [r1]
    ldrb r0, [r4, #0x3c]
    bic r0, r0, #0x4
    swpb r0, r0, [r1]
    ldrb r0, [r4, #0x3c]
    orr r0, r0, #0x8
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
