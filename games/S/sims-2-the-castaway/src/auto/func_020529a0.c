#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02052914();
extern void func_02052954();
extern void func_020530a0();
extern char data_020c3b24[];
// clang-format off
asm void func_020529a0(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    ldrb r2, [r4, #0x0]
    cmp r2, #0x0
    ldrne r2, =data_020c3b24
    ldrne r5, [r2, #0x0]
    cmpne r5, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    cmp r1, #0x0
    beq L_020529e0
    ldr r1, [r4, #0x28]
    cmp r1, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    mov r2, r5
    bl func_02052954
    ldmfd sp!, {r3, r4, r5, pc}
L_020529e0:
    ldr r1, [r4, #0x24]
    cmp r1, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    add r2, r4, #0xc
    mov r1, #0x0
    swpb r1, r1, [r2]
    bl func_020530a0
    ldr r1, [r4, #0x24]
    mov r0, r4
    mov r2, r5
    bl func_02052914
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
