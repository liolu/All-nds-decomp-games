#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02098e10();
// clang-format off
asm void func_0200df54(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    sub sp, sp, #0x8
    ldr r9, [r0, #0x4]
    add r8, r0, #0x28
    cmp r9, #0x0
    addle sp, sp, #0x8
    ldmlefd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    mov r6, #0x0
    add r7, sp, #0x0
    mov r5, r6
    mvn r4, #0x0
L_0200df80:
    mov r0, r7
    mov r1, r6
    bl func_02098e10
    ldr r2, [sp, #0x0]
    ldr r0, [sp, #0x4]
    add r1, r8, #0x8
    str r2, [r8, #0x0]
    str r0, [r8, #0x4]
    swpb r0, r5, [r1]
    sub r9, r9, #0x1
    str r5, [r8, #0xc]
    str r4, [r8, #0x10]
    str r4, [r8, #0x14]
    cmp r9, #0x0
    add r8, r8, #0x18
    bgt L_0200df80
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
