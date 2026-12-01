#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203bb58();
extern void func_0203cd34();
extern void func_0203d070();
extern void func_0203de80();
extern char data_02086d8c[];
extern char data_020b8b24[];
// clang-format off
asm void func_0200d068(void) {
    stmfd sp!, {r3, lr}
    bl func_0203de80
    ldr r2, =data_020b8b24
    mov r1, #0x28
    mla r0, r1, r0, r2
    bl func_0203d070
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x50]
    bl func_0203cd34
    bl func_0203bb58
    ldr r0, =data_02086d8c
    mov r2, #0x0
    add r1, r0, #0x2
    swpb r0, r2, [r1]
    ldmfd sp!, {r3, pc}
}
// clang-format on
