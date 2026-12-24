#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205a424();
extern void func_0205a788();
extern void func_02070fc0();
extern void func_02071450();
extern void func_0207cdec();
extern void func_0208bb94();
extern void func_0208bc9c();
extern void func_020935e8();
extern void func_020997e0();
extern void func_020a1edc();
extern char data_020bbbc4[];
extern char data_020c7cb8[];
// clang-format off
asm void func_02059940(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x14
    mov r4, r0
    mov r0, #0x0
    str r0, [r4, #0x4]
    str r0, [r4, #0x8]
    str r0, [r4, #0xc]
    str r0, [r4, #0x10]
    str r0, [r4, #0x14]
    ldr r1, =0x271
    str r0, [r4, #0x1c]
    str r1, [r4, #0x9e4]
    mov r3, #0x5
    str r0, [r4, #0x9e8]
    add r1, r4, #0x900
    strh r0, [r1, #0xec]
    mov r2, #0x3c
    strh r2, [r1, #0xee]
    str r3, [r4, #0x9f0]
    add r2, r4, #0x208
    add ip, r4, #0x9
    str r0, [r4, #0x9f4]
    sub r1, r3, #0x7
    str r1, [r4, #0x9f8]
    add lr, r4, #0xa
    str r1, [r4, #0x9fc]
    sub r1, r3, #0x6
    str r1, [r4, #0xa00]
    mov r1, #0x1
    str r0, [r4, #0xa04]
    add r3, r2, #0x800
    add r5, r4, #0x218
    swpb r2, r0, [r3]
    add r3, ip, #0xa00
    swpb r2, r0, [r3]
    add r3, lr, #0xa00
    swpb r2, r0, [r3]
    rsb r3, r1, #0x10000
    str r1, [r4, #0xa0c]
    str r1, [r4, #0xa10]
    add r2, r4, #0xa00
    strh r3, [r2, #0x14]
    strh r0, [r2, #0x16]
    add r2, r5, #0x800
    mov r0, #0x68
    swpb r1, r1, [r2]
    bl func_020997e0
    cmp r0, #0x0
    beq L_02059a0c
    ldr r1, =data_020bbbc4
    bl func_020935e8
L_02059a0c:
    str r0, [r4, #0x0]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
    ldr r1, [r4, #0x0]
    ldr r2, =0x4850e52c
    mov r0, r4
    bl func_0205a788
    cmp r0, #0x0
    beq L_02059aec
    ldr r5, =data_020c7cb8
    mov r1, #0x0
    mov r0, r5
    bl func_0208bb94
    mov r1, r0
    mov r0, r5
    bl func_0208bc9c
    str r0, [r4, #0x18]
    mov r0, #0x58
    bl func_020997e0
    cmp r0, #0x0
    beq L_02059a7c
    mov r3, #0x0
    str r3, [sp, #0x0]
    str r3, [sp, #0x4]
    ldr r1, [r4, #0x0]
    ldr r2, [r4, #0x18]
    bl func_02070fc0
L_02059a7c:
    str r0, [r4, #0x14]
    mov r0, r5
    mov r1, #0x0
    bl func_0208bb94
    mov r1, r0
    mov r0, r5
    bl func_0208bc9c
    str r0, [r4, #0x1c]
    mov r0, #0x58
    bl func_020997e0
    cmp r0, #0x0
    beq L_02059ac4
    mov r3, #0x0
    str r3, [sp, #0x0]
    str r3, [sp, #0x4]
    ldr r1, [r4, #0x0]
    ldr r2, [r4, #0x1c]
    bl func_02070fc0
L_02059ac4:
    mov r1, #0x0
    str r0, [r4, #0x20]
    bl func_02071450
    mov r0, r4
    bl func_0205a424
    add r0, sp, #0x8
    bl func_0207cdec
    ldr r1, [sp, #0x10]
    add r0, r4, #0x24
    bl func_020a1edc
L_02059aec:
    mov r0, r4
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, pc}
}
// clang-format on
