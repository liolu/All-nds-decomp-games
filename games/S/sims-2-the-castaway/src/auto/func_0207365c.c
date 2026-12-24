#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204a828();
extern void func_02073448();
extern void func_0209f7f0();
extern void func_0209f820();
extern void func_0209f870();
extern void func_020a51e8();
extern void func_020a524c();
extern void func_020a54d8();
extern char data_020bc998[];
extern char data_020bc9a0[];
extern char data_020d6048[];
// clang-format off
asm void func_0207365c(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r6, r0
    ldrb r1, [r6, #0x14]
    ldr r0, =data_020d6048
    cmp r1, #0x0
    ldr r4, [r0, #0x154]
    ldr r5, [r0, #0x0]
    beq L_02073698
    mov r0, #0x0
    str r0, [r5, #0x8]
    ldr r0, [r6, #0x1c]
    ldr r2, [r5, #0x0]
    ldr r1, [r0, #0x16c]
    mov r0, r4
    bl func_020a524c
L_02073698:
    mov r0, r4
    bl func_020a54d8
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, pc}
    ldr r0, [r4, #0x60]
    cmp r0, #0x2
    bne L_02073728
    mov r0, #0x6
    str r0, [r6, #0x15c]
    ldr r1, =data_020bc998
    mov r0, r6
    ldmia r1, {r1, r2}
    bl func_02073448
    ldr r1, [r6, #0x1c]
    mov r0, r4
    ldr r1, [r1, #0x16c]
    bl func_020a51e8
    str r0, [r5, #0x8]
    ldr r1, [r6, #0x1c]
    ldr r0, =data_020d6048
    ldr r1, [r1, #0x16c]
    str r1, [r0, #0x134]
    ldr r1, [r6, #0x1c]
    ldr r1, [r1, #0x16c]
    bl func_0209f870
    mov r4, r0
    ldr r0, =data_020d6048
    ldrb r1, [r4, #0x48]
    add r2, r0, #0x15c
    swpb r1, r1, [r2]
    ldr r1, [r4, #0x4c]
    bl func_0209f7f0
    ldr r1, [r4, #0x50]
    ldr r0, =data_020d6048
    bl func_0209f820
    ldmfd sp!, {r4, r5, r6, pc}
L_02073728:
    ldr r0, [r6, #0x1c]
    mov r1, #0xb
    bl func_0204a828
    ldr r1, =data_020bc9a0
    mov r0, r6
    ldmia r1, {r1, r2}
    bl func_02073448
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
