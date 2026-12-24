#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208abe8();
extern void func_0208bc08();
extern void func_0208c518();
extern void func_0208c6a0();
extern void func_0208cc60();
extern char data_020bc8c4[];
extern char data_020c7cb8[];
// clang-format off
asm void func_02071c60(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r8, r0
    ldrb r0, [r8, #0x14]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
    bl func_0208c518
    mov r7, #0x0
    ldr r6, =data_020c7cb8
    ldr r4, =data_020bc8c4
    mov r5, r0
    mov r9, r7
L_02071c8c:
    ldr r1, [r4, r7, lsl #0x4]
    mov r0, r5
    bl func_0208cc60
    ldr r3, [r8, r7, lsl #0x2]
    mov r1, r0
    ldrsh r2, [r3, #0x28]
    mov r0, r5
    sub r2, r2, #0x1
    strh r2, [r3, #0x28]
    str r9, [r8, r7, lsl #0x2]
    bl func_0208c6a0
    add r7, r7, #0x1
    cmp r7, #0x2
    blt L_02071c8c
    ldr r0, [r8, #0xc]
    mov r4, #0x0
    cmp r0, #0x0
    bls L_02071d1c
    mov r5, r4
    mov r9, r4
    mov r7, r4
L_02071ce0:
    ldr r0, [r8, #0x8]
    mov r1, r9
    str r9, [r0, r5]
    add r10, r0, r5
    ldr r0, [r10, #0x8]
    bl func_0208abe8
    ldr r1, [r10, #0x4]
    mov r0, r6
    mov r2, r7
    bl func_0208bc08
    ldr r0, [r8, #0xc]
    add r4, r4, #0x1
    cmp r4, r0
    add r5, r5, #0x18
    blo L_02071ce0
L_02071d1c:
    add r1, r8, #0x14
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
