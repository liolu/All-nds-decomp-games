#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02098b68();
extern char data_020b9e28[];
extern char data_020b9f3c[];
// clang-format off
asm void func_020505e0(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020b9e28
    mov r4, r0
    str r1, [r4, #0x0]
    mov r1, #0x0
    str r1, [r4, #0x4]
    str r1, [r4, #0x8]
    strh r1, [r4, #0xc]
    mov r0, #0x3c
    strh r0, [r4, #0xe]
    mov r0, #0x5
    str r0, [r4, #0x10]
    add r0, r4, #0x24
    str r0, [r4, #0x14]
    mov ip, #0x2
    str ip, [r4, #0x18]
    add r0, r4, #0x2c
    str r0, [r4, #0x1c]
    str ip, [r4, #0x20]
    ldrsh r3, [r4, #0xe]
    ldr r0, =data_020b9f3c
    add r2, r4, #0x36
    strh r3, [r4, #0xc]
    str ip, [r4, #0x10]
    str r0, [r4, #0x0]
    strh r1, [r4, #0x34]
    swpb r0, r1, [r2]
    add r2, r4, #0x37
    swpb r0, r1, [r2]
    add r2, r4, #0x3a
    strh r1, [r4, #0x38]
    swpb r0, r1, [r2]
    add r2, r4, #0x3b
    swpb r0, r1, [r2]
    add r0, r4, #0x54
    str r1, [r4, #0x3c]
    str r1, [r4, #0x40]
    str r1, [r4, #0x44]
    str r1, [r4, #0x48]
    str r1, [r4, #0x4c]
    str r1, [r4, #0x50]
    bl func_02098b68
    add r2, r4, #0x64
    mvn r0, #0x0
    swpb r1, r0, [r2]
    add r2, r4, #0x65
    swpb r1, r0, [r2]
    add r2, r4, #0x66
    swpb r1, r0, [r2]
    add r2, r4, #0x67
    swpb r1, r0, [r2]
    add r2, r4, #0x68
    swpb r1, r0, [r2]
    add r2, r4, #0x69
    swpb r1, r0, [r2]
    add r2, r4, #0x6a
    swpb r1, r0, [r2]
    add r2, r4, #0x6b
    swpb r1, r0, [r2]
    add r2, r4, #0x6c
    swpb r1, r0, [r2]
    add r2, r4, #0x6d
    swpb r1, r0, [r2]
    add r2, r4, #0x6e
    swpb r1, r0, [r2]
    add r2, r4, #0x6f
    swpb r1, r0, [r2]
    add r2, r4, #0x70
    swpb r1, r0, [r2]
    add r2, r4, #0x71
    swpb r1, r0, [r2]
    add r2, r4, #0x72
    swpb r1, r0, [r2]
    add r2, r4, #0x73
    swpb r1, r0, [r2]
    add r2, r4, #0x74
    swpb r1, r0, [r2]
    add r2, r4, #0x75
    swpb r1, r0, [r2]
    add r2, r4, #0x76
    swpb r1, r0, [r2]
    add r2, r4, #0x77
    swpb r1, r0, [r2]
    add r1, r4, #0x78
    swpb r0, r0, [r1]
    ldr r1, =0x626f047c
    mov r0, #0x2
    str r1, [r4, #0x7c]
    strh r0, [r4, #0x80]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
