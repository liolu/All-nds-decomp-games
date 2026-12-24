#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020710c0();
extern void func_02071188();
extern void func_02071398();
extern void func_02071434();
extern void func_02071450();
extern void func_020714b8();
// clang-format off
asm void func_0205a424(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0xa08]
    cmp r0, #0x0
    ldmnefd sp!, {r4, pc}
    ldr r1, [r4, #0x9e8]
    cmp r1, #0x0
    ldrne r0, [r4, #0x14]
    cmpne r0, #0x0
    beq L_0205a48c
    ldr r1, [r1, #0x4]
    bl func_020710c0
    ldr r1, [r4, #0x9e8]
    ldr r0, [r4, #0x14]
    ldr r1, [r1, #0x0]
    bl func_02071188
    ldr r1, [r4, #0x9e8]
    ldr r0, [r4, #0x14]
    ldr r1, [r1, #0x8]
    bl func_02071398
    ldr r0, [r4, #0x14]
    ldr r1, [r4, #0xa0c]
    bl func_020714b8
    ldr r0, [r4, #0x14]
    mov r1, #0x0
    bl func_02071450
L_0205a48c:
    ldr r0, [r4, #0x20]
    ldr r1, =0x6c195890
    bl func_020710c0
    ldr r0, [r4, #0x20]
    ldr r1, =0xe7c4c630
    bl func_02071188
    ldr r0, [r4, #0x20]
    ldr r1, [r4, #0xa10]
    bl func_020714b8
    ldr r0, [r4, #0x20]
    ldr r1, =0xf7ff
    bl func_02071434
    ldr r0, [r4, #0x20]
    mov r1, #0x0
    bl func_02071450
    add r0, r4, #0x208
    add r1, r0, #0x800
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
