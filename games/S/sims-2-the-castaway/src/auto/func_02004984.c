#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020023b8();
extern void func_0200264c();
extern char data_020b72dc[];
extern char data_020c4328[];
// clang-format off
asm void func_02004984(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020023b8
    ldr r1, =data_020b72dc
    ldr r0, =data_020c4328
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    mov r2, #0x0
    str r2, [r4, #0x24]
    str r2, [r4, #0x28]
    str r2, [r4, #0x2c]
    add r1, r4, #0x30
    swpb r0, r2, [r1]
    mov r0, r4
    str r2, [r4, #0x34]
    bl func_0200264c
    ldr r0, [r4, #0x20]
    mov r2, #0x1
    add r1, r0, #0x14c
    swpb r0, r2, [r1]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
