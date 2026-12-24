#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02092cdc();
extern void func_02092cf4();
extern void func_0209a578();
// clang-format off
asm void func_02093308(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x1c
    mov r4, r0
    ldr r1, [r4, #0x70]
    ldr r0, [r4, #0x7c]
    add r0, r1, r0
    str r0, [r4, #0x70]
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    bne L_020933c0
    add r0, r4, #0x1c
    bl func_02092cdc
    cmp r0, #0x0
    beq L_020933c0
    add r0, sp, #0x4
    add r1, r4, #0x1c
    bl func_02092cf4
    ldr r0, [sp, #0x10]
    str r0, [r4, #0xc]
    ldr r0, [sp, #0xc]
    str r0, [r4, #0x8]
    ldr r0, [r4, #0x88]
    cmp r0, #0x2
    bne L_0209337c
    ldr r1, [r4, #0x0]
    ldr r0, [sp, #0x18]
    sub r0, r1, r0
    str r0, [r4, #0x70]
    b L_020933a0
L_0209337c:
    cmp r0, #0x1
    movne r0, #0x0
    strne r0, [r4, #0x70]
    bne L_020933a0
    ldr r0, [sp, #0x18]
    ldr r1, [r4, #0x0]
    mov r0, r0, asr #0x1
    rsb r0, r0, r1, asr #0x1
    str r0, [r4, #0x70]
L_020933a0:
    ldr r0, [r4, #0x68]
    cmp r0, #0x0
    beq L_020933d8
    ldr r1, [r4, #0x78]
    ldr r0, [r4, #0x14]
    add r0, r1, r0
    str r0, [r4, #0x78]
    b L_020933d8
L_020933c0:
    ldr r0, [r4, #0xc]
    cmp r0, #0x0
    moveq r0, #0x0
    addeq sp, sp, #0x1c
    streq r0, [r4, #0x68]
    ldmeqfd sp!, {r3, r4, pc}
L_020933d8:
    ldr r2, [r4, #0x84]
    ldr r0, [r4, #0x8]
    add r1, sp, #0x0
    add r0, r2, r0
    bl func_0209a578
    str r0, [r4, #0x68]
    ldr r0, [r4, #0x90]
    ldr r1, [r4, #0x68]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x1c]
    blx r2
    str r0, [r4, #0x6c]
    ldr r0, [r4, #0x90]
    ldr r1, [r4, #0x68]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x18]
    blx r2
    ldr r1, [r4, #0x18]
    add r0, r1, r0
    str r0, [r4, #0x7c]
    ldr r0, [r4, #0x90]
    ldr r1, [r4, #0x68]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x30]
    blx r2
    cmp r0, #0x0
    moveq r0, #0x1
    movne r0, #0x0
    add r1, r4, #0x80
    swpb r0, r0, [r1]
    ldr r1, [r4, #0x68]
    ldr r0, [r4, #0x90]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x14]
    blx r2
    ldr r1, [r4, #0x78]
    add r0, r1, r0
    str r0, [r4, #0x74]
    ldr r1, [r4, #0xc]
    ldr r0, [sp, #0x0]
    sub r0, r1, r0
    str r0, [r4, #0xc]
    ldr r1, [r4, #0x8]
    ldr r0, [sp, #0x0]
    add r0, r1, r0
    str r0, [r4, #0x8]
    add sp, sp, #0x1c
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
