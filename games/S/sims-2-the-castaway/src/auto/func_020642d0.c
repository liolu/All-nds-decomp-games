#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020858cc();
extern char func_02064328[];
extern char func_020646d0[];
// clang-format off
asm void func_020642d0(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x4
    ldr ip, =func_02064328
    ldr r3, =func_020646d0
    mov r4, r0
    mov r1, #0x10
    mov r2, #0x14
    str ip, [sp, #0x0]
    bl func_020858cc
    add r1, r4, #0x140
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0x14c
    str r2, [r4, #0x144]
    str r2, [r4, #0x148]
    swpb r0, r2, [r1]
    mov r0, r4
    str r2, [r4, #0x150]
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
