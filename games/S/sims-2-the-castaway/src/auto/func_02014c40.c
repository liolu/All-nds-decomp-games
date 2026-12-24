#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200dfc8();
extern void func_020a5ec8();
extern char data_020b8068[];
// clang-format off
asm void func_02014c40(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r1, #0x2
    mov r4, r0
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r1, #0x2
    mov r0, r4
    bl func_0200dfc8
    mov r1, #0x2
    str r1, [r0, #0x10]
    mov r0, r4
    mov r1, #0x3
    bl func_0200dfc8
    add r2, r0, #0x8
    mov r1, #0x0
    swpb r0, r1, [r2]
    mov r2, #0x20000
    ldr r3, [r4, #0x18]
    add r0, sp, #0x0
    add ip, r3, r3, lsl #0x1
    mov r3, ip, asr #0x1
    add r3, ip, r3, lsr #0x1e
    mov r3, r3, asr #0x2
    str r3, [r4, #0x18]
    bl func_020a5ec8
    ldr r2, [sp, #0x0]
    ldr r1, [sp, #0x4]
    ldr r0, =data_020b8068
    str r2, [r4, #0xf0]
    str r1, [r4, #0xf4]
    ldr r1, [r0, #0x78]
    ldr r0, [r0, #0x7c]
    str r1, [r4, #0x134]
    str r0, [r4, #0x138]
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
}
// clang-format on
