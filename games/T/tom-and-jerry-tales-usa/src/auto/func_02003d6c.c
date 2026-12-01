#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff8000();
extern void func_02035430();
extern void func_020364c4();
extern void G3X_SetEdgeColorTable();
extern void G3X_SetToonTable();
extern void MI_CpuFill8();
extern char data_02063f74[];
extern char data_0206ad7c[];
extern char data_0206e684[];
extern char data_0206e9fc[];
extern char data_0206fc8c[];
// clang-format off
asm void func_02003d6c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    ldr r0, =data_0206fc8c
    ldr r2, =0x16ddc
    mov r1, #0x0
    bl MI_CpuFill8
    ldr r0, =data_0206e9fc
    ldr r2, =0x1290
    mov r1, #0x0
    bl MI_CpuFill8
    ldr r0, =data_0206e684
    bl func_02035430
    mov r7, #0x0
    ldr r8, =data_0206fc8c
    ldr r5, =data_0206e684
    ldr r4, =0x20bc
    mov r6, r7
L_02003dd4:
    add r1, r8, #0x8
    swpb r0, r6, [r1]
    mov r0, r5
    mov r1, r4
    bl func_01ff8000
    str r0, [r8, #0x108]
    mov r0, r5
    mov r1, r4
    bl func_01ff8000
    str r0, [r8, #0x10c]
    ldr r0, [r8, #0x108]
    bl func_020364c4
    ldr r0, [r8, #0x10c]
    bl func_020364c4
    add r0, r8, #0x64
    add r7, r7, #0x1
    cmp r7, #0xf
    add r8, r0, #0x1800
    blt L_02003dd4
    ldr r2, =0x4000060
    ldr r0, =data_02063f74
    ldrh r1, [r2, #0x0]
    bic r1, r1, #0x3000
    orr r1, r1, #0x20
    strh r1, [r2, #0x0]
    bl G3X_SetEdgeColorTable
    ldr r3, =0x4000060
    ldr r1, =0xffffcffd
    ldrh r2, [r3, #0x0]
    ldr r0, =data_0206ad7c
    and r1, r2, r1
    strh r1, [r3, #0x0]
    bl G3X_SetToonTable
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
