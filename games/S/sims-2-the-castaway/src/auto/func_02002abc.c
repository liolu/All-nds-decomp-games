#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002414();
extern void func_02007340();
extern void func_02007eec();
extern char data_020be104[];
// clang-format off
asm void func_02002abc(void) {
    stmfd sp!, {r0, r1, r2, r3}
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x8
    mov r6, r0
    ldr r0, =data_020be104
    mov r1, #0x0
    mov r5, r3
    bl func_02007340
    movs r4, r0
    addeq sp, sp, #0x8
    moveq r0, #0x2
    ldmeqfd sp!, {r4, r5, r6, lr}
    addeq sp, sp, #0x10
    bxeq lr
    ldrh r3, [sp, #0x1c]
    ldrh r0, [sp, #0x22]
    ldrh r1, [sp, #0x20]
    ldrh r2, [sp, #0x1e]
    strh r0, [sp, #0x6]
    strh r3, [r4, #0x34]
    strh r1, [sp, #0x4]
    ldrh r0, [sp, #0x6]
    mov r1, r1
    strh r2, [r4, #0x36]
    strh r1, [r4, #0x38]
    add r1, r4, #0x43
    strh r0, [r4, #0x3a]
    swpb r0, r5, [r1]
    ldr r1, [r6, #0x4]
    mov r0, r6
    orr r1, r1, #0x80
    strh r3, [sp, #0x0]
    strh r2, [sp, #0x2]
    str r1, [r6, #0x4]
    bl func_02002414
    mov r1, r4
    mov r2, r6
    mov r3, r6
    add r0, r0, #0x3c8
    bl func_02007eec
    ldr r1, [r4, #0x4]
    mov r0, #0x0
    orr r1, r1, #0x10
    str r1, [r4, #0x4]
    add sp, sp, #0x8
    ldmfd sp!, {r4, r5, r6, lr}
    add sp, sp, #0x10
    bx lr
}
// clang-format on
