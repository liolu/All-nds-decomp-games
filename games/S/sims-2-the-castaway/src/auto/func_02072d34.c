#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02069f8c();
extern char data_020b3850[];
extern char data_020bc894[];
extern char data_020bc9c0[];
// clang-format off
asm void func_02072d34(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020bc894
    mov r4, r0
    str r1, [r4, #0x0]
    mov r0, #0x2
    str r0, [r4, #0x4]
    mov r3, #0x0
    ldr r1, =data_020bc9c0
    str r3, [r4, #0x8]
    ldr r0, =data_020b3850
    str r1, [r4, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, [r0, #0x4]
    add r1, r4, #0x14
    str r2, [r4, #0xc]
    str r0, [r4, #0x10]
    swpb r0, r3, [r1]
    add r0, r4, #0x20
    str r3, [r4, #0x18]
    str r3, [r4, #0x1c]
    bl func_02069f8c
    add r2, r4, #0x61
    add r1, r4, #0x12c
    mvn r0, #0x0
    swpb r0, r0, [r1]
    mov r0, #0x2
    str r0, [r4, #0x15c]
    add r1, r4, #0x160
    mov r3, #0x0
    swpb r0, r3, [r1]
    add r1, r2, #0x100
    swpb r0, r3, [r1]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
