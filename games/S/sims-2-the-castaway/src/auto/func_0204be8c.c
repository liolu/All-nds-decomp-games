#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _ZN12CFontManager10setSpacingEii();
extern void func_02090320();
extern void func_02090564();
extern void func_02090574();
extern void func_02098b68();
extern char data_020b9ad4[];
extern char data_020b9b20[];
// clang-format off
asm void func_0204be8c(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020b9b20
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
    mov r2, #0x2
    str r2, [r4, #0x18]
    add r0, r4, #0x2c
    str r0, [r4, #0x1c]
    ldr r0, =data_020b9ad4
    str r2, [r4, #0x20]
    str r0, [r4, #0x0]
    strh r1, [r4, #0x34]
    add r2, r4, #0x36
    swpb r0, r1, [r2]
    add r2, r4, #0x37
    swpb r0, r1, [r2]
    add r2, r4, #0x3a
    strh r1, [r4, #0x38]
    swpb r0, r1, [r2]
    add r2, r4, #0x3b
    swpb r0, r1, [r2]
    add r0, r4, #0x5c
    str r1, [r4, #0x3c]
    str r1, [r4, #0x58]
    bl func_02090320
    mov r1, #0x0
    str r1, [r4, #0xa0]
    str r1, [r4, #0xa4]
    str r1, [r4, #0xa8]
    mov r0, #0x1
    str r0, [r4, #0xac]
    add r0, r4, #0xb4
    str r1, [r4, #0xb0]
    bl func_02098b68
    mvn r1, #0x0
    str r1, [r4, #0xc4]
    add r2, r4, #0xc8
    swpb r0, r1, [r2]
    add r2, r4, #0xc9
    swpb r0, r1, [r2]
    add r2, r4, #0xca
    swpb r0, r1, [r2]
    add r2, r4, #0xcb
    swpb r0, r1, [r2]
    add r2, r4, #0xcc
    swpb r0, r1, [r2]
    add r2, r4, #0xcd
    swpb r0, r1, [r2]
    add r2, r4, #0xce
    swpb r0, r1, [r2]
    add r2, r4, #0xcf
    swpb r0, r1, [r2]
    add r2, r4, #0xd0
    swpb r0, r1, [r2]
    add r2, r4, #0xd1
    swpb r0, r1, [r2]
    add r2, r4, #0xd2
    swpb r0, r1, [r2]
    add r3, r4, #0xd3
    mov r0, #0x0
    swpb r2, r0, [r3]
    add r3, r4, #0xd4
    swpb r2, r1, [r3]
    add r3, r4, #0xd5
    swpb r2, r1, [r3]
    add r3, r4, #0xd6
    swpb r2, r1, [r3]
    add r2, r4, #0xd7
    swpb r1, r1, [r2]
    mov r1, #0x1
    strh r1, [r4, #0xd8]
    add r3, r4, #0xda
    swpb r2, r0, [r3]
    add r3, r4, #0xdb
    mov r2, #0x20
    swpb r2, r2, [r3]
    add r3, r4, #0xdc
    swpb r2, r0, [r3]
    add r3, r4, #0xdd
    swpb r2, r1, [r3]
    add r3, r4, #0xde
    mov r2, #0x6
    swpb r2, r2, [r3]
    str r0, [r4, #0xe0]
    str r0, [r4, #0xb4]
    str r0, [r4, #0xb8]
    mov r2, #0x20000
    str r2, [r4, #0xbc]
    str r2, [r4, #0xc0]
    add r0, r4, #0x5c
    bl func_02090564
    ldr r1, [r4, #0xa8]
    ldr r2, [r4, #0xac]
    add r0, r4, #0x5c
    bl _ZN12CFontManager10setSpacingEii
    add r0, r4, #0x5c
    mov r1, #0xf
    bl func_02090574
    mov r2, #0x0
    mov r1, r2
L_0204c044:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x40]
    cmp r2, #0x6
    blt L_0204c044
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
