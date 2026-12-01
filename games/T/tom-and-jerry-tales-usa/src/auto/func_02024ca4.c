#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020025e0();
extern void func_02003f70();
extern void func_02026db8();
extern void func_0203513c();
extern void func_0203ac54();
extern void func_020440c0();
extern void func_0204d738();
extern void func_0204d7a4();
extern char data_0206e674[];
extern char data_0206e9f4[];
extern char data_0206fd38[];
extern char data_020877b0[];
extern char data_02087dd0[];
// clang-format off
asm void func_02024ca4(void) {
    stmfd sp!, {r3, lr}
    bl func_0204d7a4
    bl func_0204d738
    bl func_020025e0
    bl func_0203ac54
    bl func_02003f70
    bl func_0203513c
    ldr r1, =0x4000448
    mov r2, #0x1
    ldr r0, =data_0206e9f4
    str r2, [r1, #0x0]
    ldr r1, [r0, #0x0]
    ldrb r0, [r1, #0xa]
    cmp r0, #0x0
    bne L_02024dd8
    ldr r0, =data_0206e674
    ldr r2, [r0, #0x0]
    cmp r2, #0x0
    beq L_02024d28
    ldr r0, =data_020877b0
    ldr r0, [r0, #0x34]
    cmp r0, #0x0
    beq L_02024dd8
L_02024d28:
    cmp r2, #0x0
    bne L_02024d60
    add r1, r1, #0x9
    mov ip, #0x1
    swpb r0, ip, [r1]
    ldr r2, =data_0206e9f4
    mov r3, #0x0
    ldr r0, [r2, #0x0]
    add r1, r0, #0xa
    swpb r0, ip, [r1]
    ldr r0, [r2, #0x0]
    add r0, r0, #0x1000
    str r3, [r0, #0x7c0]
    b L_02024dd8
L_02024d60:
    ldr r0, =data_020877b0
    ldr r0, [r0, #0x34]
    cmp r0, #0x0
    beq L_02024dd8
    ldr r0, =data_02087dd0
    bl func_020440c0
    ldr ip, =data_020877b0
    ldrh r1, [ip, #0x1a]
    subs r0, r1, r0
    bne L_02024dd8
    ldr r2, =data_0206e9f4
    mov lr, #0x1
    ldr r0, [r2, #0x0]
    mov r3, #0x0
    add r1, r0, #0x9
    swpb r0, lr, [r1]
    ldr r0, [r2, #0x0]
    add r1, r0, #0xa
    swpb r0, lr, [r1]
    ldr r0, [r2, #0x0]
    add r0, r0, #0x1000
    str r3, [r0, #0x7c0]
    ldr r0, [ip, #0x34]
    cmp r0, #0x0
    beq L_02024dd8
    ldr lr, =data_0206fd38
    add r0, r0, #0xc4
    ldmia r0, {r0, r1, r2}
    stmia lr, {r0, r1, r2}
    str r3, [ip, #0x34]
L_02024dd8:
    ldr r0, =0x4000540
    mov r1, #0x3
    str r1, [r0, #0x0]
    bl func_02026db8
    ldmfd sp!, {r3, pc}
}
// clang-format on
