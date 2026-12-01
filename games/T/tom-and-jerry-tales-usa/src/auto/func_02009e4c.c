#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02009f00();
extern void func_02009f54();
extern void func_0203b104();
extern void func_0203f2f8();
extern void func_0203f308();
extern void func_0203f324();
extern void DC_FlushRange();
extern void MIi_CpuCopy32();
extern char data_0206a32c[];
extern char data_02086c20[];
extern char data_02086c60[];
extern char data_020b7fc0[];
extern char func_02009dc8[];
// clang-format off
asm void func_02009e4c(void) {
    stmfd sp!, {r3, lr}
    bl func_0203f2f8
    cmp r0, #0x4
    ldmnefd sp!, {r3, pc}
    bl func_0203b104
    cmp r0, #0x0
    beq L_02009ea0
    mov r0, #0x1
    bl func_0203f324
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
L_02009ea0:
    ldr r0, =data_0206a32c
    ldr r0, [r0, #0x4]
    bl func_02009f00
    ldr r0, =data_02086c60
    ldr r1, =data_02086c20
    mov r2, #0x40
    bl MIi_CpuCopy32
    ldr r0, =data_02086c20
    mov r1, #0x40
    bl DC_FlushRange
    ldr r0, =data_02086c20
    ldr r2, =func_02009dc8
    mov r1, #0x40
    bl func_0203f308
    cmp r0, #0x0
    bne L_02009f00
    ldr r0, =data_020b7fc0
    ldrh r1, [r0, #0x0]
    add r1, r1, #0x1
    strh r1, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x96
    blo L_02009f00
    bl func_02009f54
L_02009f00:
    ldr r0, =data_0206a32c
    mov r2, #0x0
    ldr r1, [r0, #0x4]
    swpb r0, r2, [r1]
    ldmfd sp!, {r3, pc}
}
// clang-format on
