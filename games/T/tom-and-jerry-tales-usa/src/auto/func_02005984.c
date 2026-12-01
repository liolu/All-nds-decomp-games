#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02006b48();
extern void func_020148e4();
extern void func_02014cc8();
extern void func_02014e0c();
extern void func_0201dbe0();
extern char data_0206e6b4[];
extern char data_020880a0[];
extern char data_020aecdc[];
// clang-format off
asm void func_02005984(void) {
    stmfd sp!, {r3, r4, r5, lr}
    ldr r1, =data_0206e6b4
    ldr r1, [r1, #0xb0]
    cmp r1, #0x0
    ldmnefd sp!, {r3, r4, r5, pc}
    ldr r2, =data_020aecdc
    mov r1, #0xbc
    mla r4, r0, r1, r2
    ldr r0, [r4, #0x58]
    mov r0, r0, lsl #0x19
    movs r0, r0, lsr #0x1f
    beq L_02005a20
    mov r0, #0x32
    bl func_0201dbe0
    bl func_02006b48
    mov r0, #0xd
    bl func_02014cc8
    mov r5, r0
    mov r1, r5
    mov r0, #0xd
    bl func_020148e4
    add r1, r5, #0x40
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldr r1, =data_020880a0
    mov r0, r5
    ldrb r1, [r1, #0x20]
    strh r1, [r5, #0x28]
    bl func_02014e0c
L_02005a20:
    ldr r0, [r4, #0x58]
    bic r0, r0, #0x40
    str r0, [r4, #0x58]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
