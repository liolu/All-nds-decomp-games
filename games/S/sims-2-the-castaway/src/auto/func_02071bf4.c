#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208c518();
extern void func_0208cc10();
extern void func_0208cc60();
extern char data_020bc8c4[];
// clang-format off
asm void func_02071bf4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r0
    ldrb r0, [r7, #0x14]
    cmp r0, #0x0
    ldmnefd sp!, {r3, r4, r5, r6, r7, pc}
    bl func_0208c518
    ldr r4, =data_020bc8c4
    mov r5, r0
    mov r6, #0x0
L_02071c18:
    ldr r1, [r4, r6, lsl #0x4]
    mov r0, r5
    bl func_0208cc60
    mov r1, r0
    mov r0, r5
    bl func_0208cc10
    str r0, [r7, r6, lsl #0x2]
    ldrsh r1, [r0, #0x28]
    add r6, r6, #0x1
    cmp r6, #0x2
    add r1, r1, #0x1
    strh r1, [r0, #0x28]
    blt L_02071c18
    add r1, r7, #0x14
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
