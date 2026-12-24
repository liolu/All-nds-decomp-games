#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020550fc();
extern void func_020551c0();
extern void func_0206bc80();
extern void func_020a0aac();
extern void func_020a0b2c();
extern char data_020d61c0[];
// clang-format off
asm void func_02023c1c(void) {
    stmfd sp!, {r3, r4, r5, lr}
    ldr r1, =data_020d61c0
    mov r5, r0
    ldr r0, [r1, #0x8]
    mov r1, r5
    bl func_020a0b2c
    cmp r0, #0x0
    bne L_02023c4c
    ldr r0, =data_020d61c0
    mov r1, r5
    ldr r0, [r0, #0x8]
    bl func_020a0aac
L_02023c4c:
    ldr r0, [r5, #0xb8]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    bl func_0206bc80
    add r4, r0, #0x14c
    ldr r1, [r5, #0xb8]
    mov r0, r4
    bl func_020550fc
    mov r0, r4
    add ip, r4, #0x9
    mov r2, #0x0
    mov r1, #0x41
    swpb r3, r2, [ip]
    bl func_020551c0
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
