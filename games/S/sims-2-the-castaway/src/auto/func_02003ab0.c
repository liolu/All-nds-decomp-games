#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020023b8();
extern void func_02059384();
extern char data_020b710c[];
// clang-format off
asm void func_02003ab0(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020023b8
    ldr r1, =data_020b710c
    add r0, r4, #0x20
    str r1, [r4, #0x0]
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r4, #0x24]
    strh r0, [r4, #0x26]
    mov r0, #0x0
    str r0, [r4, #0x2c]
    str r0, [r4, #0x30]
    add r1, r4, #0x34
    swpb r0, r0, [r1]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
