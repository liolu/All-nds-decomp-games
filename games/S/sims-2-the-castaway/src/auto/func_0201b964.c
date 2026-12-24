#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201ba94();
extern void func_0201c2d8();
extern void func_020927d0();
extern void func_02092d50();
extern void func_020a0040();
// clang-format off
asm void func_0201b964(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    mov r10, r0
    mov r6, #0x0
    str r6, [r10, #0x118]
    movs r8, r2
    mov r9, r1
    mov r7, r3
    str r6, [r10, #0x138]
    beq L_0201ba7c
    mov r5, #0x1
    add r4, sp, #0x20
    mov r11, #0x100
L_0201b998:
    ldr r2, [r9, #0x0]
    cmp r2, #0x0
    beq L_0201ba6c
    ldr r1, [r10, #0x118]
    mov r0, #0x1c
    mla r0, r1, r0, r10
    str r2, [r0, #0x10]
    ldr r1, [r10, #0x118]
    mov r0, #0x1c
    mla r0, r1, r0, r10
    tst r7, r5, lsl r1
    movne r2, r5
    moveq r2, #0x0
    add r1, r0, #0x14
    swpb r0, r2, [r1]
    bl func_0201ba94
    ldr r2, [r10, #0x118]
    mov r1, #0x1c
    mla r1, r2, r1, r10
    ldr r1, [r1, #0x10]
    bl func_020a0040
    mov r1, r0
    ldr r2, [r10, #0x124]
    mov r0, r4
    bl func_020927d0
    mov r2, #0x0
    str r11, [sp, #0x0]
    mov r0, #0xc0
    str r0, [sp, #0x4]
    mov r0, #0x0
    str r0, [sp, #0x8]
    str r0, [sp, #0xc]
    add r0, sp, #0x10
    mov r1, r4
    mov r3, r2
    bl func_02092d50
    ldr r1, [r10, #0x118]
    mov r0, #0x1c
    mla r0, r1, r0, r10
    ldr r2, [sp, #0x18]
    str r2, [r0, #0x18]
    ldr r2, [r10, #0x118]
    mov r0, #0x1c
    mla r0, r2, r0, r10
    ldr r1, [r10, #0x138]
    ldr r0, [r0, #0x18]
    cmp r0, r1
    strhi r0, [r10, #0x138]
    ldr r0, [r10, #0x118]
    cmp r0, #0xa
    bhi L_0201ba7c
    add r0, r0, #0x1
    str r0, [r10, #0x118]
L_0201ba6c:
    add r9, r9, #0xc
    add r6, r6, #0x1
    cmp r6, r8
    blo L_0201b998
L_0201ba7c:
    mov r1, #0x15
    mov r0, r10
    str r1, [r10, #0x148]
    bl func_0201c2d8
    add sp, sp, #0x30
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
