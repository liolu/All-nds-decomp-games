#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020015e4();
extern void func_0200162c();
extern void func_0200167c();
extern void func_02004b1c();
extern void func_0200a0d0();
extern void func_0200ad4c();
extern void func_0200b6d0();
extern void func_0200b70c();
extern void func_02014e7c();
extern void func_0201516c();
extern void func_02016ef0();
extern void func_02018968();
extern void func_02018e48();
extern void func_02022290();
extern void func_0202232c();
extern void func_020301c4();
extern void func_020301c8();
extern void func_0203f908();
extern void func_0203f920();
extern void func_0203fef4();
extern void func_0204006c();
extern void func_02040200();
extern void func_02043964();
extern void func_02043a88();
extern void func_02043fa8();
extern void func_0204d5d8();
extern void func_0204f468();
extern void func_02051a20();
extern void func_02059164();
extern char data_020692cc[];
extern char data_0206a39c[];
extern char data_0206a3a4[];
extern char data_0206a3b0[];
extern char data_0206a3bc[];
extern char data_0206a3c8[];
extern char data_0206a3dc[];
extern char data_0206a3e8[];
extern char data_0206a3f0[];
extern char data_0206dd18[];
extern char data_0206e664[];
extern char data_0206e6b4[];
extern char data_02086ce8[];
extern char data_02086d0c[];
extern char data_02086d1c[];
// clang-format off
asm void func_0200a9a8(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    bl func_02040200
    ldr r1, =data_02086ce8
    mov r4, r0
    ldrb r0, [r1, #0x1]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_0200acb0
L_0200a9f4:
    b L_0200aa08
    b L_0200ab34
    b L_0200ab68
    b L_0200abac
    b L_0200ac48
L_0200aa08:
    bl func_02004b1c
    bl func_0200b70c
    bl func_02014e7c
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    bne L_0200aa28
    bl func_02018968
L_0200aa28:
    bl func_020015e4
    mov r0, #0x5
    bl func_0200162c
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x4
    bne L_0200aa4c
    mov r0, #0x17
    bl func_0200a0d0
L_0200aa4c:
    mov r0, #0x0
    mov r1, #0x1e
    mov r2, #0x3
    bl func_02022290
    ldr r0, =data_0206e664
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldreq r0, =data_020692cc
    ldreq r0, [r0, #0x0]
    cmpeq r0, #0x1
    bne L_0200ab1c
    ldr r1, =data_0206e6b4
    ldr r0, =data_02086d0c
    ldrb r2, [r1, #0x18]
    mov r1, #0x0
    swpb r1, r1, [r0]
    cmp r2, #0x5
    addls pc, pc, r2, lsl #0x2
    b L_0200aae0
L_0200aa98:
    b L_0200aab0
    b L_0200aab0
    b L_0200aad4
    b L_0200aab0
    b L_0200aabc
    b L_0200aac8
L_0200aab0:
    ldr r1, =data_0206a39c
    bl func_02059164
    b L_0200aae4
L_0200aabc:
    ldr r1, =data_0206a3a4
    bl func_02059164
    b L_0200aae4
L_0200aac8:
    ldr r1, =data_0206a3b0
    bl func_02059164
    b L_0200aae4
L_0200aad4:
    ldr r1, =data_0206a3bc
    bl func_02059164
    b L_0200aae4
L_0200aae0:
    bl func_02051a20
L_0200aae4:
    ldr r0, =data_02086d0c
    bl func_02043964
    ldr r0, =data_02086d0c
    bl func_02043a88
    ldr r0, =data_02086d0c
    bl func_02043fa8
    ldr r1, =data_02086ce8
    mov r2, #0x1
    strh r0, [r1, #0x4]
    add r1, r1, #0x1
    swpb r0, r2, [r1]
    bl func_0200ad4c
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200ab1c:
    ldr r0, =data_02086ce8
    mov r2, #0x2
    add r1, r0, #0x1
    swpb r0, r2, [r1]
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200ab34:
    bl func_0200ad4c
    ldr r0, =data_02086ce8
    ldrh r2, [r0, #0x4]
    sub r1, r2, #0x1
    cmp r2, #0x0
    strh r1, [r0, #0x4]
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, pc}
    add r1, r0, #0x1
    mov r0, #0x2
    swpb r0, r0, [r1]
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200ab68:
    bl func_02016ef0
    ldr r0, =data_0206e6b4
    ldr r0, [r0, #0xbc]
    cmp r0, #0x0
    addne sp, sp, #0x8
    ldmnefd sp!, {r4, pc}
    bl func_0201516c
    bl func_02014e7c
    bl func_0200b6d0
    ldr r0, =data_0206a3c8
    mov r1, #0x0
    bl func_020301c4
    bl func_0200ad4c
    bl func_020301c8
    bl func_0200167c
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200abac:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r4, pc}
    ldr r1, =data_0206dd18
    mov r2, #0x1000
    mov r0, #0x0
    str r2, [r1, #0x0]
    bl func_0203f908
    bl func_0203f920
    ldr r0, =data_020692cc
    ldr r0, [r0, #0x0]
    cmp r0, #0x1
    bne L_0200ac14
    mov r1, #0x1
    ldr r0, =data_02086ce8
    str r1, [sp, #0x0]
    ldrb ip, [r0, #0x2]
    ldr r0, =data_02086d1c
    ldr r1, =data_0206a3dc
    mov r2, #0x0
    mov r3, #0x5
    str ip, [sp, #0x4]
    bl func_0204f468
    b L_0200ac28
L_0200ac14:
    ldr r0, =data_02086d1c
    ldr r1, =data_0206a3e8
    mov r2, #0x2
    mov r3, #0x1
    bl func_0204f468
L_0200ac28:
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02086d1c
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200ac48:
    ldr r1, =data_0206dd18
    mov r2, #0x1000
    mov r0, #0x0
    str r2, [r1, #0x0]
    bl func_0203f908
    bl func_0203f920
    bl func_02018e48
    ldr r0, =data_02086d1c
    ldr r1, =data_0206a3f0
    mov r2, #0x4
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02086d1c
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    mov r0, #0x4
    str r0, [sp, #0x0]
    ldr r0, =0x4000050
    mov r1, #0x10
    mov r2, #0x1
    mov r3, #0xb
    bl func_0204d5d8
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
L_0200acb0:
    bl func_02051a20
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
}
// clang-format on
