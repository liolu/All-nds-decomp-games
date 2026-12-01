#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02003030();
extern void func_02003a80();
extern void func_02029948();
extern void func_020312a4();
extern void func_020312b8();
extern void MIi_CpuCopyFast();
extern char data_0206e678[];
extern char data_0206e684[];
extern char data_0206e9fc[];
extern char data_0206ea1c[];
extern char data_0206ea1d[];
extern char data_0206ea20[];
extern char data_0206ea24[];
// clang-format off
asm void func_0200390c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r3, #0x0
    mov r6, r0
    str r3, [sp, #0x0]
    ldrb r2, [r6, #0x7a]
    mov r1, r6
    mov r0, #0x5
    bl func_02003030
    add r1, r6, #0x48
    bl func_020312b8
    ldr r1, [r6, #0x54]
    mov r0, r6
    bl func_02003a80
    ldr r3, [r6, #0xc]
    ldr r1, =data_0206e9fc
    mov r4, #0x0
L_02003974:
    ldrb r0, [r1, #0x20]
    cmp r3, r0
    bne L_0200398c
    ldrb r0, [r1, #0x21]
    cmp r0, #0x0
    bne L_02003a44
L_0200398c:
    ldrb r0, [r1, #0x21]
    cmp r0, #0x0
    bne L_02003a34
    mov r0, #0x108
    mul r5, r4, r0
    ldr r1, =data_0206ea1c
    mov r0, #0x0
    add r2, r1, r5
    swpb r1, r3, [r2]
    ldr ip, =data_0206e9fc
    str r0, [sp, #0x0]
    ldrb r2, [r6, #0x7a]
    mov r1, r6
    mov r3, r0
    add r7, ip, r5
    bl func_02003030
    ldr r2, =data_0206e684
    add r1, r7, #0x28
    bl func_020312a4
    mov r2, #0x0
    mov r1, r6
    mov r3, r2
    str r2, [sp, #0x0]
    mov r0, #0x1
    bl func_02003030
    add r1, r7, #0x24
    ldr r2, =data_0206e684
    bl func_020312a4
    mov r0, r6
    ldr r1, =data_0206e684
    ldr r2, =data_0206e678
    bl func_02029948
    add r1, r7, #0x2c
    add r0, r6, #0x29c
    add r0, r0, #0x1400
    mov r2, #0xdc
    bl MIi_CpuCopyFast
    mov r2, #0x1
    ldr r0, =data_0206ea1d
    add r1, r0, r5
    swpb r0, r2, [r1]
    b L_02003a44
L_02003a34:
    add r4, r4, #0x1
    cmp r4, #0x12
    add r1, r1, #0x108
    blt L_02003974
L_02003a44:
    mov r0, #0x108
    mul r5, r4, r0
    ldr r0, =data_0206ea24
    ldr r2, =data_0206e9fc
    ldr r0, [r0, r5]
    add r1, r6, #0x100
    str r0, [r6, #0xfc]
    swpb r0, r4, [r1]
    ldr r3, =data_0206ea20
    add r0, r2, r5
    add r1, r6, #0x29c
    ldr r3, [r3, r5]
    add r0, r0, #0x2c
    add r1, r1, #0x1400
    mov r2, #0xdc
    str r3, [r6, #0xf8]
    bl MIi_CpuCopyFast
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
