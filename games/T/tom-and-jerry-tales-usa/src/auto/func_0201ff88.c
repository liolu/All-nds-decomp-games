#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02062ee4();
extern void func_020630f0();
extern char data_0206b20c[];
extern char data_02087588[];
extern char data_020876b0[];
// clang-format off
asm void func_0201ff88(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr r2, =data_02087588
    ldr r1, =data_0206b20c
    mov r4, r0
    ldr r0, [r2, #0x40]
    ldrb r1, [r1, r4]
    add r0, r0, #0x1
    str r0, [r2, #0x40]
    bl func_020630f0
    cmp r1, #0x0
    bne L_02020030
    cmp r4, #0x0
    beq L_0201fff8
    cmp r4, #0x1
    beq L_02020000
    cmp r4, #0x2
    moveq r6, #0xa
    b L_02020004
L_0201fff8:
    mov r6, #0x7
    b L_02020004
L_02020000:
    mov r6, #0x8
L_02020004:
    ldr r5, =data_020876b0
    mov r1, r6
    ldrsb r0, [r5, r4]
    add r0, r0, #0x1
    bl func_02062ee4
    add r2, r5, r4
    swpb r0, r1, [r2]
    ldrsb r0, [r5, r4]
    cmp r0, #0x0
    moveq r0, #0x1
    ldmeqfd sp!, {r4, r5, r6, pc}
L_02020030:
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
