#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020550b8();
extern void func_02059384();
extern void func_02069f8c();
extern char data_020bc878[];
extern char data_020bc894[];
extern char data_020c4700[];
// clang-format off
asm void func_0206bc90(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020bc894
    mov r4, r0
    str r1, [r4, #0x0]
    mov r0, #0x6
    str r0, [r4, #0x4]
    mov r1, #0x0
    ldr r0, =data_020bc878
    str r1, [r4, #0x8]
    str r0, [r4, #0x0]
    add r0, r4, #0x10
    str r1, [r4, #0xc]
    bl func_02069f8c
    mov r1, #0x0
    str r1, [r4, #0x140]
    str r1, [r4, #0x144]
    add r0, r4, #0x14c
    str r1, [r4, #0x148]
    bl func_020550b8
    mov r1, #0x0
    str r1, [r4, #0x164]
    str r1, [r4, #0x168]
    str r1, [r4, #0x16c]
    add r0, r4, #0x204
    str r1, [r4, #0x170]
    bl func_02059384
    add r2, r4, #0x21
    add r0, r4, #0x200
    mvn r1, #0x0
    strh r1, [r0, #0x8]
    strh r1, [r0, #0xa]
    mov r3, #0x0
    str r3, [r4, #0x20c]
    str r3, [r4, #0x214]
    str r3, [r4, #0x218]
    str r3, [r4, #0x21c]
    add r1, r4, #0x220
    mov r0, #0x1
    swpb r0, r0, [r1]
    add r1, r2, #0x200
    swpb r0, r3, [r1]
    ldr r1, =data_020c4700
    str r3, [r4, #0x224]
    str r3, [r4, #0x228]
    str r3, [r4, #0x22c]
    mov r0, r4
    str r4, [r1, #0x0]
    ldmfd sp!, {r4, pc}
}
// clang-format on
