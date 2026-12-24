#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200dfc8();
extern void func_020a5ec8();
extern char data_020b8068[];
// clang-format off
asm void func_0201431c(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r1, #0x2
    mov r4, r0
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r1, #0x3
    mov r0, r4
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    mov r1, #0x1
    add r0, sp, #0x0
    mov r2, #0x20000
    bl func_020a5ec8
    ldr r2, [sp, #0x0]
    ldr r1, [sp, #0x4]
    ldr r0, =data_020b8068
    str r2, [r4, #0xf0]
    str r1, [r4, #0xf4]
    ldr r1, [r0, #0x30]
    ldr r0, [r0, #0x34]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
}
// clang-format on
