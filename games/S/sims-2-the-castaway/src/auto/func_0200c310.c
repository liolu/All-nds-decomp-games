#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200b09c();
extern void func_0200b120();
extern void func_0200c550();
extern void func_0200cb28();
extern void func_0200cb58();
extern void func_0200dfc8();
extern void func_020a2934();
extern void func_020a324c();
extern void func_020a5fd8();
extern void func_020a5ff8();
extern void func_020a6920();
extern void func_020a6944();
extern void func_020a91cc();
extern char data_020ae578[];
extern char data_020ae57c[];
extern char data_020b78a0[];
// clang-format off
asm void func_0200c310(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r6, r0
    ldr r0, [r6, #0x110]
    tst r0, #0x1
    beq L_0200c538
    ldr r3, [r6, #0x11c]
    ldr r4, [r6, #0xc4]
    add r0, r6, #0x114
    add r1, r6, #0xc8
    add r2, r6, #0x20
    blx r4
    cmp r0, #0x1
    bne L_0200c52c
    mov r0, r6
    ldr r4, [r6, #0xdc]
    bl func_0200cb58
    mov r5, #0x0
L_0200c354:
    add r1, r4, r5, lsl #0x2
    add r1, r1, #0x1000
    ldr r1, [r1, #0x72c]
    cmp r1, r0
    bne L_0200c430
    add r0, r4, #0x1000
    ldr r7, [r0, #0x770]
    cmp r7, #0x0
    beq L_0200c394
    bl func_020a2934
    mov r1, #0x0
    str r1, [sp, #0x0]
    ldr r2, [r7, #0x4]
    ldr r1, =0x34311573
    mov r3, #0x7f
    bl func_020a324c
L_0200c394:
    add r0, r4, #0x304
    add r2, r0, #0x1400
    ldr r1, [r2, r5, lsl #0x2]
    mov r0, r4
    add r1, r1, #0x1
    str r1, [r2, r5, lsl #0x2]
    bl func_0200cb28
    cmp r0, #0xa
    bne L_0200c3e0
    add r1, r4, #0x1000
    ldr r2, [r1, #0x728]
    mov r0, #0x14
    mul r3, r2, r0
    ldr r0, =data_020ae578
    ldr r2, [r1, #0x6fc]
    ldr r0, [r0, r3]
    add r0, r2, r0
    str r0, [r1, #0x6fc]
    b L_0200c424
L_0200c3e0:
    add r0, r4, #0x1000
    ldr r1, [r0, #0x728]
    mov r0, #0x14
    mul r5, r1, r0
    mov r0, r4
    bl func_0200cb28
    ldr r1, =data_020ae578
    ldr r1, [r1, r5]
    add r1, r1, #0xa
    cmp r1, r0
    bne L_0200c424
    ldr r1, =data_020ae57c
    add r0, r4, #0x1000
    ldr r2, [r0, #0x6fc]
    ldr r1, [r1, r5]
    add r1, r2, r1
    str r1, [r0, #0x6fc]
L_0200c424:
    mov r0, r4
    bl func_0200c550
    b L_0200c43c
L_0200c430:
    add r5, r5, #0x1
    cmp r5, #0x5
    blt L_0200c354
L_0200c43c:
    ldr r0, [r6, #0x148]
    cmp r0, #0x1
    beq L_0200c4cc
    mov r1, #0x1
    mov r0, r6
    str r1, [r6, #0x148]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x0]
    blx r1
    ldr r1, [r6, #0x148]
    mov r4, r0
    add r1, r6, r1, lsl #0x2
    ldr r0, [r4, #0x0]
    ldr r1, [r1, #0x14c]
    bl func_020a6920
    ldr r1, [r6, #0x148]
    ldr r0, [r4, #0x4]
    add r1, r6, r1, lsl #0x2
    ldr r1, [r1, #0x14c]
    bl func_020a6920
    add r0, r6, #0x12c
    bl func_0200b120
    ldr r1, [r6, #0x128]
    cmp r1, #0x0
    beq L_0200c4a8
    ldr r0, [r6, #0xdc]
    bl func_020a5ff8
L_0200c4a8:
    ldr r0, [r6, #0x120]
    bl func_020a6944
    mov r1, r0
    ldr r0, [r6, #0xdc]
    bl func_020a5fd8
    str r0, [r6, #0x128]
    mov r1, r0
    add r0, r6, #0x12c
    bl func_0200b09c
L_0200c4cc:
    mov r0, r6
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x0]
    blx r1
    mov r4, r0
    ldr r0, [r4, #0x0]
    mov r1, #0xc
    bl func_020a91cc
    ldr r0, [r4, #0x4]
    mov r1, #0xc
    bl func_020a91cc
    mov r0, r6
    mov r1, #0x1
    bl func_0200dfc8
    add r1, r0, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldr r1, =data_020b78a0
    mov r0, #0x1
    ldr r2, [r1, #0xa8]
    ldr r1, [r1, #0xac]
    str r2, [r6, #0xe0]
    str r1, [r6, #0xe4]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_0200c52c:
    ldr r0, [r6, #0x110]
    bic r0, r0, #0x1
    str r0, [r6, #0x110]
L_0200c538:
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
