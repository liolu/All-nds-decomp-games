#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020551c0();
extern void func_02055d18();
extern void func_02066798();
extern void func_02068628();
extern char data_020c3aa0[];
extern char data_020c4328[];
// clang-format off
asm void func_02055138(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020c3aa0
    mov r4, r0
    ldr r0, [r1, #0x0]
    tst r0, #0x1
    ldreq r2, =data_020c4328
    orreq r0, r0, #0x1
    stmeqia r1, {r0, r2}
    ldr r0, =data_020c3aa0
    ldr r0, [r0, #0x4]
    ldrb r1, [r0, #0x38]
    cmp r1, #0x0
    beq L_02055180
    add r3, r0, #0x38
    mov r2, #0x0
    mov r1, #0xa
    swpb r2, r2, [r3]
    bl func_02066798
L_02055180:
    mov r0, r4
    bl func_02055d18
    add r1, r4, #0xa
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r0, =data_020c4328
    mov r1, #0x1
    ldr r0, [r0, #0xc]
    bl func_02068628
    mov r1, #0x0
    mov r0, r4
    sub r2, r1, #0x1
    bl func_020551c0
    ldmfd sp!, {r4, pc}
}
// clang-format on
