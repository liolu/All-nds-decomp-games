#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205361c();
extern void func_020538e0();
extern void func_0205f698();
extern void func_02099bf8();
extern char data_020c3c3c[];
extern char data_020c3f44[];
// clang-format off
asm void func_0205bea4(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x2c
    ldr r1, =0xf7d71823
    mov r4, r0
    bl func_02099bf8
    mov r1, r0
    ldr r0, =data_020c3f44
    bl func_0205f698
    mov r1, r0
    add r0, sp, #0x0
    bl func_0205361c
    add r0, sp, #0x0
    bl func_020538e0
    cmp r0, #0x0
    ldrne r0, =data_020c3c3c
    movne r2, #0x1
    ldreq r0, =data_020c3c3c
    moveq r2, #0x0
    add r1, r0, #0x24
    swpb r0, r2, [r1]
    ldrh r0, [r4, #0x4]
    add sp, sp, #0x2c
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
