#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02089754();
extern void func_020935e8();
extern void func_020997e0();
extern char data_020bc4b4[];
extern char data_020bc4dc[];
// clang-format off
asm void func_02064210(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, =data_020bc4b4
    bl func_02089754
    ldrb r0, [r4, #0x4]
    cmp r0, #0x0
    ldmnefd sp!, {r4, pc}
    mov r0, #0x68
    bl func_020997e0
    cmp r0, #0x0
    beq L_02064244
    ldr r1, =data_020bc4dc
    bl func_020935e8
L_02064244:
    str r0, [r4, #0x8]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
    add r1, r4, #0x4
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
