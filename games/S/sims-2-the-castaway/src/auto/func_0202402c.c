#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204be8c();
extern void func_0204edb4();
extern void func_020858cc();
extern void func_02090320();
extern void func_02098b80();
extern void func_020a3f2c();
extern char data_020b90a0[];
extern char func_0204c068[];
// clang-format off
asm void func_0202402c(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x4
    ldr r1, =data_020b90a0
    mov r4, r0
    str r1, [r4, #0x0]
    mov r1, #0x0
    strh r1, [r4, #0x4]
    mov r0, #0x3c
    strh r0, [r4, #0x6]
    mov r0, #0x5
    str r0, [r4, #0x8]
    str r1, [r4, #0xc]
    add r1, r4, #0x10
    mov r0, #0x1
    swpb r0, r0, [r1]
    add r0, r4, #0x14
    bl func_020a3f2c
    mov r1, #0x0
    add r0, r4, #0x24
    str r1, [r4, #0x20]
    bl func_0204be8c
    add r0, r4, #0x108
    bl func_0204be8c
    add r0, r4, #0x1ec
    bl func_0204edb4
    add r0, r4, #0x274
    bl func_0204be8c
    ldr r1, =func_0204c068
    add r0, r4, #0x358
    str r1, [sp, #0x0]
    mov r1, #0xf
    mov r2, #0xe4
    ldr r3, =func_0204be8c
    bl func_020858cc
    ldr r1, =func_0204c068
    add r0, r4, #0xb4
    str r1, [sp, #0x0]
    add r0, r0, #0x1000
    mov r1, #0xf
    mov r2, #0xe4
    ldr r3, =func_0204be8c
    bl func_020858cc
    ldr r1, =func_0204c068
    add r0, r4, #0xe10
    str r1, [sp, #0x0]
    add r0, r0, #0x1000
    mov r1, #0xf
    mov r2, #0xe4
    ldr r3, =func_0204be8c
    bl func_020858cc
    ldr r1, =func_0204c068
    add r0, r4, #0x36c
    str r1, [sp, #0x0]
    add r0, r0, #0x2800
    mov r1, #0x4
    mov r2, #0xe4
    ldr r3, =func_0204be8c
    bl func_020858cc
    ldr r1, =func_0204c068
    add r0, r4, #0x2fc
    str r1, [sp, #0x0]
    add r0, r0, #0x2c00
    mov r1, #0x5
    mov r2, #0xe4
    ldr r3, =func_0204be8c
    bl func_020858cc
    add r0, r4, #0x374
    add r0, r0, #0x3000
    bl func_02090320
    mov r3, #0x80
    str r3, [sp, #0x0]
    add r0, r4, #0x3b8
    add r0, r0, #0x3000
    mov r1, #0x38
    mov r2, #0x14
    bl func_02098b80
    add r3, r4, #0x3000
    mov r1, #0x3e8
    str r1, [r3, #0x3c8]
    add r0, r3, #0xd1
    add r2, r3, #0xd2
    mov ip, #0x1
    str r1, [r3, #0x3cc]
    add r1, r0, #0x300
    mov lr, #0x0
    swpb r0, lr, [r1]
    add r1, r2, #0x300
    swpb r0, ip, [r1]
    sub r0, ip, #0x2
    str r0, [r3, #0x3d4]
    add r1, r4, #0x5000
    str lr, [r1, #0x3d8]
    str lr, [r1, #0x3dc]
    str lr, [r1, #0x3e0]
    mov r0, r4
    str lr, [r1, #0x3e4]
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
