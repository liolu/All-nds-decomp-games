#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205ce44();
extern void func_0205dfd8();
extern void func_0209593c();
extern void func_020971e8();
extern void func_0209a2cc();
extern void func_020a2934();
extern void func_020a2c88();
extern void func_020a3544();
extern void func_020a694c();
extern void func_020a7c90();
extern void func_020a7cd0();
extern char data_020b7b9c[];
extern char data_020b7c0c[];
extern char data_020b7c10[];
extern char data_020b7c14[];
extern char data_020b7d10[];
extern char data_020c4328[];
// clang-format off
asm void func_02011f40(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, lr}
    mov r7, #0x0
    mov r8, r0
    mov r1, #0x1
    mov r0, r7
    str r1, [r8, #0x4c8]
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x1
    mov r0, #0x1
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x2
    mov r0, #0xb
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x3
    mov r0, #0xa
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x4
    mov r0, #0x9
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x5
    mov r0, #0x8
    bl func_020971e8
    cmp r0, #0x0
    movne r7, #0x6
    mov r6, #0x0
    add r0, r8, #0xa5
    cmp r7, #0x0
    addne r1, r0, #0x400
    movne r0, #0x1
    addeq r1, r0, #0x400
    moveq r0, #0x0
    swpb r0, r0, [r1]
    mov r9, r6
    ldr r0, =data_020b7c0c
    mov r5, #0x1
    add r4, r0, r7, lsl #0x4
L_02011fe4:
    ldr r0, [r4, #0xc]
    tst r0, r5, lsl r6
    add r0, r8, r6, lsl #0x2
    ldr r0, [r0, #0x3dc]
    beq L_02012004
    mov r1, r5
    bl func_020a7c90
    b L_0201200c
L_02012004:
    mov r1, r9
    bl func_020a7c90
L_0201200c:
    add r6, r6, #0x1
    cmp r6, #0x5
    blo L_02011fe4
    ldrb r0, [r8, #0x4c4]
    cmp r0, #0x0
    beq L_0201219c
    ldr r0, [r8, #0x4a8]
    add r0, r0, #0x1
    str r0, [r8, #0x4a8]
    cmp r0, #0xf
    bls L_02012064
    ldr r0, [r8, #0x490]
    mov r1, #0x1
    add r0, r8, r0, lsl #0x2
    ldr r0, [r0, #0x3d0]
    bl func_020a7cd0
    ldr r0, =data_020b7b9c
    str r7, [r8, #0x4cc]
    ldr r1, [r0, #0x38]
    ldr r0, [r0, #0x3c]
    str r1, [r8, #0x478]
    str r0, [r8, #0x47c]
L_02012064:
    cmp r7, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    ldr r0, [r8, #0x490]
    ldr r1, =data_020b7c14
    add r0, r8, r0, lsl #0x2
    ldr r0, [r0, #0x3d0]
    ldr r1, [r1, r7, lsl #0x4]
    bl func_020a694c
    ldr r0, [r8, #0x490]
    mov r1, #0x1
    add r0, r8, r0, lsl #0x2
    ldr r0, [r0, #0x3d0]
    bl func_020a7c90
    bl func_020a2934
    ldr r2, =data_020b7c10
    ldr r1, [r8, #0x484]
    ldr r2, [r2, r7, lsl #0x4]
    bl func_020a3544
    ldr r0, [r8, #0x490]
    add r0, r8, r0, lsl #0x2
    ldr r0, [r0, #0x494]
    cmp r7, r0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    ldr r0, =data_020b7b9c
    ldr r1, =0xaabd5d4c
    ldr r2, [r0, #0x30]
    ldr r0, [r0, #0x34]
    str r2, [r8, #0x478]
    str r0, [r8, #0x47c]
    ldr r0, [r8, #0x4b4]
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b4]
    ldr r2, =data_020c4328
    bl func_0205dfd8
    ldr r0, [r8, #0x4b8]
    ldr r1, =0xaabd5d4c
    ldr r4, [r0, #0x28]
    ldr r0, [r4, #0x10]
    bl func_0209593c
    mov r1, r0
    mov r0, r4
    bl func_0205ce44
    mov r1, r0
    ldr r0, [r8, #0x4b8]
    mov r2, #0x0
    bl func_0205dfd8
    bl func_020a2934
    mov r4, r0
    mov r1, #0x0
    ldr r0, =data_020b7d10
    mov r2, r1
    bl func_0209a2cc
    mov r1, r0
    mov r0, r4
    mov r2, #0x7f
    mov r3, #0x0
    bl func_020a2c88
    ldr r0, [r8, #0x490]
    mov r1, #0x2
    add r0, r8, r0, lsl #0x2
    ldr r0, [r0, #0x3d0]
    bl func_020a7cd0
    mov r5, #0x0
    mov r4, r5
L_0201217c:
    add r0, r8, r5, lsl #0x2
    ldr r0, [r0, #0x3dc]
    mov r1, r4
    bl func_020a7c90
    add r5, r5, #0x1
    cmp r5, #0x5
    blo L_0201217c
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
L_0201219c:
    ldr r0, [r8, #0x48c]
    cmp r0, #0x0
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
    ldr r0, [r8, #0x4a8]
    cmp r0, #0x0
    subne r0, r0, #0x1
    strne r0, [r8, #0x4a8]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, pc}
}
// clang-format on
