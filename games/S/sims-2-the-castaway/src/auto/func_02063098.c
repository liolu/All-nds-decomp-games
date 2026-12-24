#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054d64();
extern void func_02057e78();
extern void func_02058728();
extern void func_020593a0();
extern void func_0205f644();
extern void func_0205f698();
extern void func_02061948();
extern void func_02099bf8();
extern char data_020bfc1c[];
extern char data_020c3b24[];
extern char data_020c3c48[];
extern char data_020c3f44[];
// clang-format off
asm void func_02063098(void) {
    stmfd sp!, {r4, r5, r6, lr}
    sub sp, sp, #0x20
    ldr r1, =data_020c3c48
    mov r5, r0
    ldr r0, [r1, #0x8]
    cmp r0, #0x0
    beq L_020631a0
    ldr r4, [r1, #0x4]
    add r0, sp, #0x14
    ldr r3, [r4, #0x28]
    mov r1, r4
    ldrsh r6, [r3, #0x0]
    ldr r2, [r1, #0x0]
    ldrsh r3, [r3, #0x2]
    ldr r2, [r2, #0x1c]
    strh r6, [sp, #0x10]
    strh r3, [sp, #0x12]
    blx r2
    ldrh r0, [sp, #0x10]
    sub r2, sp, #0x4
    ldrh r1, [sp, #0x12]
    strh r0, [r2, #0x0]
    add r0, sp, #0x14
    strh r1, [r2, #0x2]
    ldr r3, [r0, #0x0]
    ldr r2, [r2, #0x0]
    add r0, sp, #0xc
    mov r1, r4
    bl func_02061948
    mov r1, r4
    ldr r2, [r1, #0x0]
    ldrh r4, [sp, #0xc]
    ldrh r3, [sp, #0xe]
    ldr r2, [r2, #0x14]
    add r0, sp, #0x4
    strh r4, [sp, #0x0]
    strh r3, [sp, #0x2]
    blx r2
    add ip, sp, #0x4
    ldrsh r0, [sp, #0x2]
    ldrsh r3, [ip, #0x6]
    ldrsh r2, [ip, #0x4]
    ldrsh r1, [sp, #0x0]
    add r6, r3, r0
    ldrsh r3, [ip, #0x0]
    add r4, r2, r1
    ldrsb r1, [ip, #0x3]
    ldrsb r2, [ip, #0x2]
    add r0, sp, #0x18
    bl func_020593a0
    ldr r0, =data_020c3b24
    strh r4, [sp, #0x1c]
    strh r6, [sp, #0x1e]
    ldrsb r1, [r0, #0xfc]
    bl func_02058728
    add r1, sp, #0x18
    bl func_02057e78
    cmp r0, #0x0
    bne L_020631a0
    ldr r0, =data_020c3c48
    mov r2, #0x0
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    add sp, sp, #0x20
    ldrh r0, [r5, #0x4]
    ldmfd sp!, {r4, r5, r6, pc}
L_020631a0:
    ldr r1, =0x35c7a149
    mov r0, r5
    bl func_02099bf8
    movs r4, r0
    beq L_0206325c
    ldr r0, =data_020c3f44
    mov r1, r4
    bl func_0205f644
    mvn r1, #0x0
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    bne L_020631f4
    ldr r0, =data_020c3c48
    mov r2, #0x0
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    add sp, sp, #0x20
    ldrh r0, [r5, #0x4]
    ldmfd sp!, {r4, r5, r6, pc}
L_020631f4:
    ldr r0, =data_020c3f44
    mov r1, r4
    bl func_0205f698
    mov r1, r0
    ldr r0, =data_020bfc1c
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    beq L_02063240
    ldr r0, [r0, #0x4]
    cmp r0, #0x0
    ble L_02063240
    ldr r0, =data_020c3c48
    mov r2, #0x1
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    add sp, sp, #0x20
    ldrh r0, [r5, #0x4]
    ldmfd sp!, {r4, r5, r6, pc}
L_02063240:
    ldr r0, =data_020c3c48
    mov r2, #0x0
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    add sp, sp, #0x20
    ldrh r0, [r5, #0x4]
    ldmfd sp!, {r4, r5, r6, pc}
L_0206325c:
    ldr r0, =data_020c3c48
    mov r2, #0x1
    add r1, r0, #0x18
    swpb r0, r2, [r1]
    ldrh r0, [r5, #0x4]
    add sp, sp, #0x20
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
