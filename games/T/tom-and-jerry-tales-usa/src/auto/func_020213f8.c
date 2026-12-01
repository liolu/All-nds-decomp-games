#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02022290();
extern void func_0203cd04();
extern void func_0203cd34();
extern void func_0203cf44();
extern void func_0203cfc8();
extern void func_0203d470();
extern void func_0203d718();
extern void func_0203d8b0();
extern void func_0203de3c();
extern void func_0203de4c();
extern void func_0203de5c();
extern void func_0203de70();
extern void func_020421f4();
extern char data_0206b75c[];
extern char data_0206b774[];
extern char data_0206e670[];
extern char data_0206e678[];
extern char data_0208774c[];
extern char data_020b8b24[];
extern char data_020b8b4c[];
extern char data_020b8b74[];
// clang-format off
asm void func_020213f8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x10
    mov r2, #0x4000000
    ldr r0, [r2, #0x0]
    add r1, r2, #0x1000
    bic r0, r0, #0x1f00
    str r0, [r2, #0x0]
    ldr r0, [r1, #0x0]
    bic r0, r0, #0x1f00
    str r0, [r1, #0x0]
    bl func_0203cd04
    mov r0, #0x0
    mov r1, #0x1e
    str r1, [sp, #0x0]
    mov r1, #0x2
    str r1, [sp, #0x4]
    str r0, [sp, #0x8]
    mov r2, r0
    mov r3, r0
    str r0, [sp, #0xc]
    bl func_0203cf44
    mov r1, #0xd
    mov r0, #0x1
    str r1, [sp, #0x0]
    mov r1, #0x2
    str r1, [sp, #0x4]
    mov r3, r0
    mov r1, #0x5
    mov r2, #0x0
    str r0, [sp, #0x8]
    bl func_0203cfc8
    mov r0, #0x1f
    mov r1, #0x1
    str r0, [sp, #0x0]
    mov r2, #0x0
    str r2, [sp, #0x4]
    str r1, [sp, #0x8]
    mov r0, #0x2
    mov r3, r1
    bl func_0203cfc8
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x0]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x28]
    bl func_0203cd34
    ldr r0, =data_020b8b24
    ldr r0, [r0, #0x50]
    bl func_0203cd34
    mov r0, #0x0
    bl func_0203de3c
    ldr r0, =data_0206e670
    ldr r0, [r0, #0x0]
    bl func_0203de70
    mov r0, #0x0
    bl func_0203de5c
    mov r0, #0x0
    bl func_0203de4c
    ldr r0, =data_0206b75c
    ldr r2, =data_020b8b74
    ldr r1, =data_0206e678
    str r2, [sp, #0x0]
    mov r2, #0x0
    mov r3, #0x1
    bl func_0203d470
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x1]
    cmp r0, #0x0
    beq L_020215d4
    ldr r4, =data_020b8b4c
    ldr r0, =data_0206b774
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r1, =data_0206e670
    mov r0, #0xc
    ldr r5, [r1, #0x0]
    bl func_020421f4
    ldr r2, [r5, #0x14]
    mov r1, r5
    ldrb r2, [r5, r2]
    mov r4, r0
    add r2, r2, #0x6
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r2, r2, asr #0x1
    rsb r2, r2, #0x60
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    bl func_0203d8b0
    mov r2, r6
    mov r3, r5
    mov r0, r0, asr #0x1
    rsb r0, r0, #0x80
    mov r0, r0, lsl #0x10
    mov r1, r0, lsr #0x10
    mov r0, r4
    mov r4, #0x0
    str r4, [sp, #0x0]
    str r4, [sp, #0x4]
    ldr r4, =data_020b8b24
    str r4, [sp, #0x8]
    bl func_0203d718
    ldr r1, =data_0208774c
    mov r0, #0xba
    swpb r0, r0, [r1]
    b L_02021648
L_020215d4:
    ldr r1, =data_0206e670
    mov r0, #0xd
    ldr r5, [r1, #0x0]
    bl func_020421f4
    ldr r2, [r5, #0x14]
    mov r1, r5
    ldrb r2, [r5, r2]
    mov r4, r0
    add r2, r2, #0x6
    mov r2, r2, lsl #0x10
    mov r2, r2, lsr #0x10
    mov r2, r2, asr #0x1
    rsb r2, r2, #0x5f
    mov r2, r2, lsl #0x10
    mov r6, r2, lsr #0x10
    bl func_0203d8b0
    mov r0, r0, asr #0x1
    rsb r1, r0, #0x7f
    mov r0, #0x0
    str r0, [sp, #0x0]
    mov r1, r1, lsl #0x10
    ldr ip, =data_020b8b24
    str r0, [sp, #0x4]
    mov r0, r4
    mov r2, r6
    mov r3, r5
    mov r1, r1, lsr #0x10
    str ip, [sp, #0x8]
    bl func_0203d718
L_02021648:
    mov r0, #0x0
    mov r1, #0x8
    mov r2, #0x3
    bl func_02022290
    add sp, sp, #0x10
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
