#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02071bf4();
extern void func_02085758();
extern void func_0208bb94();
extern void func_0208bc08();
extern void func_0208bc9c();
extern char data_020c7cb8[];
extern char func_02071824[];
// clang-format off
asm void func_02071758(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x4
    mov r7, r0
    str r1, [r7, #0xc]
    mov r1, #0x0
    str r1, [r7, #0x10]
    add r2, r7, #0x14
    swpb r1, r1, [r2]
    bl func_02071bf4
    mov r2, #0x0
    str r2, [sp, #0x0]
    ldr r0, [r7, #0xc]
    ldr r3, =func_02071824
    mov r1, #0x18
    bl func_02085758
    str r0, [r7, #0x8]
    ldr r0, [r7, #0xc]
    ldr r4, =data_020c7cb8
    cmp r0, #0x0
    mov r5, #0x0
    bls L_02071810
    mov r6, r5
    mov r9, r5
    mov r8, r5
L_020717b8:
    ldr r2, [r7, #0x8]
    mov r0, r4
    mov r1, r9
    str r9, [r2, r6]
    add r10, r2, r6
    bl func_0208bb94
    str r0, [r10, #0x4]
    mov r1, r0
    mov r0, r4
    bl func_0208bc9c
    str r0, [r10, #0x8]
    str r8, [r10, #0xc]
    str r8, [r10, #0x10]
    ldr r1, [r10, #0x4]
    mov r0, r4
    mov r2, r8
    bl func_0208bc08
    ldr r0, [r7, #0xc]
    add r5, r5, #0x1
    cmp r5, r0
    add r6, r6, #0x18
    blo L_020717b8
L_02071810:
    mov r0, r7
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
