#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205c504();
extern void func_0205c580();
extern void func_0205e158();
extern void func_02099bac();
// clang-format off
asm void func_0205bb80(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0xc
    ldr r2, =0xcbb8fa02
    add r1, sp, #0x8
    mov r4, r0
    bl func_02099bac
    cmp r0, #0x0
    beq L_0205bc14
    mov r3, #0x0
    add ip, sp, #0x0
    str r3, [sp, #0x4]
    swpb r3, r3, [ip]
    ldr r2, =0xf76b6600
    add r1, sp, #0x4
    mov r0, r4
    bl func_02099bac
    cmp r0, #0x0
    beq L_0205bbd4
    ldr r1, [sp, #0x4]
    add r0, sp, #0x0
    bl func_0205c504
L_0205bbd4:
    mov r0, r4
    bl func_0205c580
    cmp r0, #0x0
    beq L_0205bc14
    ldr r1, [sp, #0x8]
    str r1, [r0, #0x38]
    ldrb r1, [sp, #0x0]
    cmp r1, #0x0
    ldrne r1, [r0, #0x44]
    cmpne r1, #0x0
    beq L_0205bc14
    ldr r2, [r0, #0x14]
    mov r1, #0x0
    bic r2, r2, #0x1000
    str r2, [r0, #0x14]
    bl func_0205e158
L_0205bc14:
    ldrh r0, [r4, #0x4]
    add sp, sp, #0xc
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
