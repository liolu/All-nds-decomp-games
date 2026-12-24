#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200264c();
extern char data_020c3b24[];
// clang-format off
asm void func_02004fdc(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r1, [r4, #0x42]
    cmp r1, #0x0
    beq L_0200502c
    ldr r1, =data_020c3b24
    ldrsb r2, [r4, #0x37]
    ldrsb r1, [r1, #0xfc]
    cmp r2, r1
    movne r0, #0x1
    ldmnefd sp!, {r4, pc}
    add r2, r4, #0x41
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_0200264c
    ldr r1, [r4, #0x4]
    mov r0, #0x0
    bic r1, r1, #0x2
    str r1, [r4, #0x4]
    ldmfd sp!, {r4, pc}
L_0200502c:
    mov r0, #0x1
    ldmfd sp!, {r4, pc}
}
// clang-format on
