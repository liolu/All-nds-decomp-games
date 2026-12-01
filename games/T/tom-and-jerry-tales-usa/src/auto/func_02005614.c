#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004e10();
extern void func_0200a0d0();
extern void func_020148e4();
extern void func_02014cc8();
extern void func_02014e0c();
extern char data_0206a2b0[];
extern char data_020880a0[];
extern char data_020aecdc[];
// clang-format off
asm void func_02005614(void) {
    stmfd sp!, {r3, r4, r5, lr}
    ldr r1, =data_020aecdc
    mov r4, r0
    mov r0, #0xbc
    mla r2, r4, r0, r1
    ldr r0, [r2, #0x58]
    mov r1, r0, lsl #0x19
    movs r1, r1, lsr #0x1f
    ldmeqfd sp!, {r3, r4, r5, pc}
    bic r1, r0, #0x40
    mov r0, #0xd
    str r1, [r2, #0x58]
    bl func_02014cc8
    mov r5, r0
    mov r1, r5
    mov r0, #0xd
    bl func_020148e4
    add r1, r5, #0x40
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldr r1, =data_020880a0
    mov r0, #0x8
    ldrb r1, [r1, #0x21]
    strh r1, [r5, #0x28]
    bl func_0200a0d0
    ldr r0, =data_0206a2b0
    mov r1, r4
    bl func_02004e10
    mov r0, r5
    bl func_02014e0c
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
