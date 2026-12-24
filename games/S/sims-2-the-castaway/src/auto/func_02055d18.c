#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205d31c();
extern void func_0205f698();
extern void func_02060f68();
extern void func_0209a2cc();
extern char data_020ba280[];
extern char data_020c3f44[];
// clang-format off
asm void func_02055d18(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0x8]
    cmp r0, #0x0
    ldrne r0, [r4, #0x4]
    cmpne r0, #0x0
    beq L_02055d5c
    bl func_02060f68
    ldr r0, =data_020ba280
    mov r1, #0x0
    ldr r0, [r0, #0x0]
    mov r2, r1
    bl func_0209a2cc
    mov r1, r0
    ldr r0, =data_020c3f44
    bl func_0205f698
    bl func_0205d31c
L_02055d5c:
    mov r0, #0x0
    str r0, [r4, #0x4]
    add r1, r4, #0x8
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
