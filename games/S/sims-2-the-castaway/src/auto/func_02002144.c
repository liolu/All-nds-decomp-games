#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205c504();
extern void func_02099bac();
extern void func_02099bf8();
extern void func_020a2934();
extern void func_020a2c88();
extern void func_020a37f8();
// clang-format off
asm void func_02002144(void) {
    stmfd sp!, {r3, r4, r5, lr}
    sub sp, sp, #0x18
    ldr r1, =0xc02b2ac5
    mov r5, r0
    bl func_02099bf8
    mov r4, r0
    mov lr, #0x0
    add ip, sp, #0x6
    mov r3, #0x1
    swpb r3, r3, [ip]
    ldr r2, =0x129229bc
    add r1, sp, #0x14
    mov r0, r5
    str lr, [sp, #0x14]
    bl func_02099bac
    cmp r0, #0x0
    beq L_02002194
    ldr r1, [sp, #0x14]
    add r0, sp, #0x6
    bl func_0205c504
L_02002194:
    mov r3, #0x0
    add ip, sp, #0x5
    str r3, [sp, #0x10]
    swpb r3, r3, [ip]
    ldr r2, =0x4c9e6a90
    add r1, sp, #0x10
    mov r0, r5
    bl func_02099bac
    cmp r0, #0x0
    beq L_020021c8
    ldr r1, [sp, #0x10]
    add r0, sp, #0x5
    bl func_0205c504
L_020021c8:
    mov r3, #0x0
    add ip, sp, #0x4
    mov lr, #0x1
    str r3, [sp, #0xc]
    swpb r3, lr, [ip]
    ldr r2, =0xf4fc829f
    add r1, sp, #0xc
    mov r0, r5
    bl func_02099bac
    cmp r0, #0x0
    beq L_02002200
    ldr r1, [sp, #0xc]
    add r0, sp, #0x4
    bl func_0205c504
L_02002200:
    ldr r2, =0x4eec847
    mov r3, #0x0
    add r1, sp, #0x8
    mov r0, r5
    str r3, [sp, #0x8]
    bl func_02099bac
    cmp r4, #0x0
    beq L_0200226c
    ldrb r0, [sp, #0x6]
    cmp r0, #0x0
    beq L_02002258
    bl func_020a2934
    mov r1, #0x0
    str r1, [sp, #0x0]
    ldrb r2, [sp, #0x5]
    ldrb r3, [sp, #0x4]
    mov r1, r4
    bl func_020a37f8
    cmp r0, #0x0
    ldrne r1, [sp, #0x8]
    strne r1, [r0, #0x18]
    b L_0200226c
L_02002258:
    bl func_020a2934
    mov r1, r4
    mov r2, #0x7f
    mov r3, #0x0
    bl func_020a2c88
L_0200226c:
    ldrh r0, [r5, #0x4]
    add sp, sp, #0x18
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
