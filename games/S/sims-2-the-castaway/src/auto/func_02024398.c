#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020550fc();
extern void func_020551c0();
extern void func_0206bc80();
extern void func_020a0aac();
extern void func_020a0b2c();
extern char data_020d61c0[];
// clang-format off
asm void func_02024398(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020d61c0
    mov r4, r0
    ldr r0, [r1, #0x8]
    mov r1, r4
    bl func_020a0b2c
    cmp r0, #0x0
    bne L_020243c8
    ldr r0, =data_020d61c0
    mov r1, r4
    ldr r0, [r0, #0x8]
    bl func_020a0aac
L_020243c8:
    add r0, r4, #0x5000
    ldr r0, [r0, #0x3e4]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, pc}
    bl func_0206bc80
    add r1, r4, #0x5000
    add r4, r0, #0x14c
    ldr r1, [r1, #0x3e4]
    mov r0, r4
    bl func_020550fc
    add r1, r4, #0x9
    mov r2, #0x0
    swpb r0, r2, [r1]
    mov r0, r4
    add ip, r4, #0xa
    mov r3, #0x1
    mov r1, #0x3d
    swpb r3, r3, [ip]
    bl func_020551c0
    ldmfd sp!, {r4, pc}
}
// clang-format on
