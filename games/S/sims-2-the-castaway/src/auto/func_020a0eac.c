#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201b880();
extern void func_02093bf8();
extern void func_02093efc();
extern void func_020997f8();
extern void func_020a0794();
// clang-format off
asm void func_020a0eac(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r4, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    ldr r0, [r4, #0x4]
    cmp r0, #0x0
    beq L_020a0ed0
    bl func_020997f8
L_020a0ed0:
    mov r0, #0x0
    str r0, [r4, #0x4]
    ldr r5, [r4, #0x8]
    cmp r5, #0x0
    beq L_020a0ef4
    mov r0, r5
    bl func_020a0794
    mov r0, r5
    bl func_020997f8
L_020a0ef4:
    mov r0, #0x0
    str r0, [r4, #0x8]
    ldr r5, [r4, #0x10]
    cmp r5, #0x0
    beq L_020a0f18
    mov r0, r5
    bl func_0201b880
    mov r0, r5
    bl func_020997f8
L_020a0f18:
    mov r0, #0x0
    str r0, [r4, #0x10]
    ldr r0, [r4, #0x18]
    cmp r0, #0x0
    beq L_020a0f7c
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x34]
    blx r1
    mov r5, r0
    ldr r0, [r4, #0x18]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x38]
    blx r1
    ldr r0, [r4, #0x18]
    cmp r0, #0x0
    beq L_020a0f64
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a0f64:
    ldr r0, [r4, #0x14]
    mov r1, r5
    bl func_02093efc
    mov r1, r0
    ldr r0, [r4, #0x14]
    bl func_02093bf8
L_020a0f7c:
    mov r0, #0x0
    str r0, [r4, #0x18]
    ldr r0, [r4, #0x1c]
    cmp r0, #0x0
    beq L_020a0fe0
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x34]
    blx r1
    mov r5, r0
    ldr r0, [r4, #0x1c]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x38]
    blx r1
    ldr r0, [r4, #0x1c]
    cmp r0, #0x0
    beq L_020a0fc8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a0fc8:
    ldr r0, [r4, #0x14]
    mov r1, r5
    bl func_02093efc
    mov r1, r0
    ldr r0, [r4, #0x14]
    bl func_02093bf8
L_020a0fe0:
    mov r0, #0x0
    str r0, [r4, #0x1c]
    ldr r0, [r4, #0x14]
    cmp r0, #0x0
    beq L_020a1000
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a1000:
    mov r0, #0x0
    str r0, [r4, #0x14]
    swpb r0, r0, [r4]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
