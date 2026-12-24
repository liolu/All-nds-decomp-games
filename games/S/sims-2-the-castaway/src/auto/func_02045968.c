#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02045af8();
extern char data_020d6048[];
// clang-format off
asm void func_02045968(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    ldr r2, [r0, #0x0]
    mov r5, r0
    ldr r2, [r2, #0x30]
    mov r4, r1
    blx r2
    cmp r0, #0x0
    add r0, r5, #0x74
    ldr r2, [r0, #0x0]
    moveq r4, #0x1
    ldr r2, [r2, #0xc]
    mov r1, r4
    blx r2
    mov r4, r0
    add r7, r5, #0xfc
    mov r6, #0x0
L_020459a8:
    mov r0, r7
    ldr r2, [r0, #0x0]
    mov r1, r4
    ldr r2, [r2, #0xc]
    blx r2
    add r6, r6, #0x1
    mov r4, r0
    cmp r6, #0x3
    add r7, r7, #0x84
    blo L_020459a8
    ldrh r0, [r5, #0xa8]
    tst r0, #0x8
    beq L_020459ec
    ldr r0, [r5, #0xc]
    mov r1, #0x1
    str r1, [r0, #0x3c]
    b L_02045a40
L_020459ec:
    add r0, r5, #0x100
    ldrh r0, [r0, #0xb4]
    tst r0, #0x8
    beq L_02045a18
    ldr r1, =data_020d6048
    mov r0, r5
    add r2, r1, #0x15c
    mov r1, #0x0
    swpb r1, r1, [r2]
    bl func_02045af8
    b L_02045a40
L_02045a18:
    add r0, r5, #0x200
    ldrh r0, [r0, #0x38]
    tst r0, #0x8
    beq L_02045a40
    ldr r1, =data_020d6048
    mov r0, r5
    add r2, r1, #0x15c
    mov r1, #0x1
    swpb r1, r1, [r2]
    bl func_02045af8
L_02045a40:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
