#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020714fc();
extern void func_02071620();
extern void func_0207167c();
extern void func_020716e0();
// clang-format off
asm void func_0205a4e8(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    ldrb r0, [r5, #0xa08]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    ldr r0, [r5, #0x14]
    cmp r0, #0x0
    beq L_0205a52c
    bl func_020714fc
    str r0, [r5, #0xa0c]
    ldr r4, [r5, #0x14]
    mov r0, r4
    bl func_020716e0
    mov r0, r4
    bl func_0207167c
    mov r0, r4
    bl func_02071620
L_0205a52c:
    ldr r0, [r5, #0x20]
    bl func_020714fc
    str r0, [r5, #0xa10]
    ldr r4, [r5, #0x20]
    mov r0, r4
    bl func_020716e0
    mov r0, r4
    bl func_0207167c
    mov r0, r4
    bl func_02071620
    add r0, r5, #0x208
    add r1, r0, #0x800
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
