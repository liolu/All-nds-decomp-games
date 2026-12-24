#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206bc90();
extern void func_0206f784();
extern void func_0206f9d0();
extern void func_02071d34();
extern void func_02072b8c();
extern void func_02072d34();
extern void func_02073818();
extern void func_0207cd18();
extern void func_020997e0();
extern void func_0209f3a8();
extern void func_0209f7f0();
extern void func_0209f820();
extern void func_0209f880();
extern void func_020a4bec();
// clang-format off
asm void func_0209f3a8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r6, r0
    ldr r0, [r6, #0x140]
    mov r5, r1
    cmp r0, #0x0
    mov r4, #0x0
    beq L_0209f3f0
    ldmia r0, {r1, r4}
    ldr r1, [r1, #0xc]
    blx r1
    ldr r0, [r6, #0x140]
    cmp r0, #0x0
    beq L_0209f3e8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_0209f3e8:
    mov r0, #0x0
    str r0, [r6, #0x140]
L_0209f3f0:
    ldr r1, [r6, #0x10]
    ldr r0, [r6, #0x160]
    cmp r1, r0
    beq L_0209f410
    mov r0, r6
    bl func_0209f880
    ldr r0, [r6, #0x10]
    str r0, [r6, #0x160]
L_0209f410:
    cmp r5, #0x6
    beq L_0209f430
    mov r0, r6
    mov r1, #0x7f
    bl func_0209f7f0
    mov r0, r6
    mov r1, #0x60
    bl func_0209f820
L_0209f430:
    cmp r5, #0x7
    addls pc, pc, r5, lsl #0x2
    b L_0209f63c
L_0209f43c:
    b L_0209f63c
    b L_0209f45c
    b L_0209f484
    b L_0209f4ac
    b L_0209f4d4
    b L_0209f4fc
    b L_0209f530
    b L_0209f60c
L_0209f45c:
    mov r0, #0x14
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f470
    bl func_02072b8c
L_0209f470:
    str r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    b L_0209f63c
L_0209f484:
    mov r0, #0x188
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f498
    bl func_02072d34
L_0209f498:
    str r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    b L_0209f63c
L_0209f4ac:
    mov r0, #0x12c
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f4c0
    bl func_02071d34
L_0209f4c0:
    str r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    b L_0209f63c
L_0209f4d4:
    mov r0, #0x34
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f4e8
    bl func_02073818
L_0209f4e8:
    str r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    b L_0209f63c
L_0209f4fc:
    mov r0, #0x34
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f510
    bl func_02073818
L_0209f510:
    str r0, [r6, #0x140]
    mov r1, #0x5
    str r1, [r0, #0x4]
    ldr r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    b L_0209f63c
L_0209f530:
    mov r0, #0x230
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f544
    bl func_0206bc90
L_0209f544:
    str r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    mov r0, #0x1
    cmp r0, #0x1
    bne L_0209f574
L_0209f560:
    add r0, r6, #0x114
    add r1, r6, #0x124
    bl func_0207cd18
    cmp r0, #0x1
    beq L_0209f560
L_0209f574:
    ldr r0, [r6, #0x0]
    ldr r0, [r0, #0x8]
    cmp r0, #0x0
    ldr r0, [r6, #0x140]
    ble L_0209f5e4
    bl func_0206f784
    ldr r2, [r6, #0x134]
    mov r1, #0x54
    mla r0, r2, r1, r6
    ldrh r3, [r0, #0x18]
    add r0, r6, #0x100
    add r2, r6, #0x32
    strh r3, [r0, #0x30]
    ldr r3, [r6, #0x134]
    add r2, r2, #0x100
    mla r0, r3, r1, r6
    ldrb r0, [r0, #0x1a]
    swpb r0, r0, [r2]
    ldr r0, [r6, #0x0]
    ldr r1, [r0, #0x10]
    tst r1, #0x4
    beq L_0209f5dc
    mov r0, r6
    mov r1, #0x2
    bl func_0209f3a8
    b L_0209f63c
L_0209f5dc:
    bl func_020a4bec
    b L_0209f63c
L_0209f5e4:
    bl func_0206f9d0
    add r1, r6, #0x32
    mov r2, #0x0
    add r0, r6, #0x100
    add r1, r1, #0x100
    strh r2, [r0, #0x30]
    swpb r0, r2, [r1]
    sub r0, r2, #0x1
    str r0, [r6, #0x134]
    b L_0209f63c
L_0209f60c:
    mov r0, #0x14
    bl func_020997e0
    cmp r0, #0x0
    beq L_0209f620
    bl func_02072b8c
L_0209f620:
    str r0, [r6, #0x140]
    mov r1, #0x1
    str r1, [r0, #0x10]
    ldr r0, [r6, #0x140]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
L_0209f63c:
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
