#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02006754();
extern void func_02007340();
extern void func_02007e48();
extern void func_02028eec();
extern void func_02029128();
extern void func_020545fc();
extern void func_02054d64();
extern void func_02056e70();
extern void func_02058728();
extern void func_0205d154();
extern void func_0205f698();
extern void func_0206641c();
extern void func_02066774();
extern void func_0206751c();
extern void func_02067b10();
extern void func_0206bc80();
extern void func_0206f08c();
extern void func_0206f388();
extern void func_02077adc();
extern void func_0209593c();
extern void func_0209a2cc();
extern char data_020bc81c[];
extern char data_020be104[];
extern char data_020bfbe8[];
extern char data_020bfc1c[];
extern char data_020c3b24[];
extern char data_020c3f44[];
extern char data_020c4328[];
extern char data_020d61c0[];
// clang-format off
asm void func_0206e3c4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x24
    mov r6, r0
    ldr r1, =data_020d61c0
    add r0, r6, #0x200
    ldrsb r2, [r0, #0x7]
    ldr r1, [r1, #0x10]
    mvn r0, #0x0
    cmp r2, r0
    ldr r7, [r1, #0x148]
    ldr r5, =data_020c4328
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020c3b24
    ldrsb r1, [r0, #0xfc]
    bl func_02058728
    add r1, r6, #0x204
    bl func_02056e70
    mov r2, #0xc
    mul r4, r7, r2
    add r1, r6, #0x200
    add r2, r6, r4
    add r2, r2, #0x100
    ldrsb r2, [r2, #0x7c]
    ldr r3, [r0, #0x8]
    ldrsh r7, [r1, #0x8]
    ldrsh ip, [r1, #0xa]
    ldrsh r1, [r3, #0x8]
    ldr r8, [r0, #0x10]
    cmp r2, #0x7
    mla r7, ip, r1, r7
    addls pc, pc, r2, lsl #0x2
    b L_0206e958
L_0206e448:
    b L_0206e468
    b L_0206e468
    b L_0206e4e8
    b L_0206e60c
    b L_0206e710
    b L_0206e854
    b L_0206e8a0
    b L_0206e8e4
L_0206e468:
    ldr r0, [r8, r7, lsl #0x2]
    ands r0, r0, #0xc000
    cmpne r0, #0x8000
    addne sp, sp, #0x24
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020be104
    mov r1, #0xc
    bl func_02007340
    movs r1, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    add r0, r6, #0x200
    ldrh r2, [r0, #0x8]
    ldrh r4, [r0, #0x4]
    ldrh r3, [r0, #0x6]
    ldrh r0, [r0, #0xa]
    ldr r6, [r6, #0x210]
    strh r2, [sp, #0x1c]
    strh r0, [sp, #0x1e]
    mov r0, r2
    strh r4, [r1, #0x20]
    strh r3, [r1, #0x22]
    strh r0, [r1, #0x24]
    ldrh r2, [sp, #0x1e]
    add r0, r5, #0x3c8
    strh r4, [sp, #0x18]
    strh r2, [r1, #0x26]
    strh r3, [sp, #0x1a]
    str r6, [r1, #0x28]
    bl func_02007e48
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e4e8:
    ldr r0, [r8, r7, lsl #0x2]
    mov r1, #0x1
    and r0, r0, #0xc000
    cmp r0, #0x4000
    cmpne r0, #0xc000
    movne r1, #0x0
    cmp r1, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020c3f44
    ldr r1, =0xab8dd75e
    bl func_0205f698
    mov r1, r0
    ldr r0, =data_020bfc1c
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020c3f44
    ldr r1, =0x936f2a
    bl func_0205f698
    mov r4, r0
    ldr r0, =data_020bfbe8
    mov r1, r4
    mov r2, #0x0
    bl func_020545fc
    cmp r0, #0x0
    beq L_0206e59c
    ldr r1, =0x798b86ac
    mov r0, r4
    bl func_0205d154
    mov r1, r0
    ldr r0, =data_020c3f44
    bl func_0205f698
    mov r4, r0
    bl func_0206bc80
    mov r1, r4
    mov r2, #0x1
    str r2, [sp, #0x0]
    mov r3, r2
    bl func_0206f388
L_0206e59c:
    ldr r0, =data_020be104
    mov r1, #0x6
    bl func_02007340
    movs r4, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r3, =0x5e691f68
    mov r1, #0x0
    mov r2, #0x3
    str r1, [sp, #0x0]
    bl func_02006754
    add r2, r6, #0x200
    ldrh r6, [r2, #0x4]
    ldrh r3, [r2, #0x6]
    mov r1, r4
    add r0, r5, #0x3c8
    strh r6, [r4, #0x44]
    strh r3, [r4, #0x46]
    ldrh r3, [r2, #0x8]
    ldrh r2, [r2, #0xa]
    strh r3, [r4, #0x48]
    strh r2, [r4, #0x4a]
    ldrh r2, [r4, #0x30]
    orr r2, r2, #0x10
    strh r2, [r4, #0x30]
    bl func_02007e48
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e60c:
    ldr r0, [r8, r7, lsl #0x2]
    and r0, r0, #0xc000
    cmp r0, #0xc000
    addne sp, sp, #0x24
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, pc}
    add r8, r6, #0x178
    ldr r1, [r8, r4]
    ldr r0, =data_020c3f44
    bl func_0205f698
    mov r7, r0
    ldr r0, =data_020bfc1c
    mov r1, r7
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, [r7, #0x10]
    ldr r1, =0xef2746ec
    bl func_0209593c
    mov r7, r0
    mvn r0, #0x0
    cmp r7, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020be104
    mov r1, #0xe
    bl func_02007340
    movs r1, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    add r0, r6, #0x200
    ldrh r6, [r0, #0x8]
    ldrh r3, [r0, #0x4]
    ldrh r2, [r0, #0x6]
    ldrh r0, [r0, #0xa]
    strh r6, [sp, #0x14]
    ldr r6, [r8, r4]
    strh r0, [sp, #0x16]
    strh r3, [r1, #0x22]
    mov r8, #0x4
    ldrh r4, [sp, #0x14]
    strh r2, [r1, #0x24]
    ldrh r0, [sp, #0x16]
    strh r4, [r1, #0x26]
    add r4, r1, #0x38
    strh r0, [r1, #0x28]
    str r8, [r1, #0x2c]
    str r6, [r1, #0x30]
    str r7, [r1, #0x34]
    mov r6, #0x0
    swpb r0, r6, [r4]
    str r8, [sp, #0x20]
    str r6, [r1, #0x40]
    add r0, r5, #0x3c8
    str r8, [sp, #0xc]
    strh r3, [sp, #0x10]
    strh r2, [sp, #0x12]
    str r6, [r1, #0x44]
    bl func_02007e48
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e710:
    ldr r0, [r8, r7, lsl #0x2]
    mov r1, #0x1
    and r0, r0, #0xc000
    cmp r0, #0x4000
    cmpne r0, #0xc000
    movne r1, #0x0
    cmp r1, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, =data_020be104
    mov r1, #0x11
    bl func_02007340
    movs r4, r0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, [r8, r7, lsl #0x2]
    and r0, r0, #0xc000
    cmp r0, #0xc000
    bne L_0206e788
    ldr r0, =data_020c3b24
    ldrsb r0, [r0, #0xfc]
    cmp r0, #0xf
    ldreq r7, =0x4c4b40
    beq L_0206e79c
    ldr r0, =data_020c4328
    mov r1, #0x3
    bl func_0206641c
    ldr r1, =0x632ea0
    sub r7, r1, r0
    b L_0206e79c
L_0206e788:
    ldr r0, =data_020c4328
    mov r1, #0x3
    bl func_0206641c
    ldr r1, =0x4c4b40
    sub r7, r1, r0
L_0206e79c:
    ldr r0, =data_020c4328
    cmp r7, #0x0
    movlt r7, #0x0
    bl func_02067b10
    add r1, r6, #0x200
    ldrh r3, [r1, #0x6]
    ldrh r6, [r1, #0x4]
    ldrh r2, [r1, #0x8]
    ldrh r1, [r1, #0xa]
    strh r3, [sp, #0x6]
    strh r2, [sp, #0x8]
    str r0, [r4, #0x24]
    mov r0, #0x64
    strh r1, [sp, #0xa]
    mov r1, r6
    strh r1, [r4, #0x44]
    ldrh r2, [sp, #0x6]
    mul r0, r7, r0
    strh r2, [r4, #0x46]
    ldrh r1, [sp, #0x8]
    ldrh r2, [sp, #0xa]
    strh r6, [sp, #0x4]
    strh r1, [r4, #0x48]
    ldr r1, =0x989680
    strh r2, [r4, #0x4a]
    bl func_02077adc
    ldr r2, [r4, #0x38]
    mov r1, #0x2
    add r0, r2, r0
    str r0, [r4, #0x38]
    ldr r2, [r4, #0x34]
    mov r0, r5
    add r2, r2, #0x14
    str r2, [r4, #0x34]
    bl func_02066774
    mul r0, r7, r0
    ldr r1, =0x4c4b40
    bl func_02077adc
    ldr r2, [r4, #0x30]
    mov r1, r4
    add r2, r2, r0
    add r0, r5, #0x3c8
    str r2, [r4, #0x30]
    bl func_02007e48
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e854:
    ldr r0, [r8, r7, lsl #0x2]
    ands r0, r0, #0xc000
    cmpne r0, #0x4000
    cmpne r0, #0xc000
    addne sp, sp, #0x24
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r1, #0x0
    mov r0, r6
    mov r3, r1
    mov r2, #0x1
    bl func_0206f08c
    cmp r0, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, [r6, #0x144]
    mov r1, #0x1
    bl func_02029128
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e8a0:
    ldr r0, [r8, r7, lsl #0x2]
    tst r0, #0xc000
    addne sp, sp, #0x24
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r1, #0x1
    mov r0, r6
    mov r2, r1
    mov r3, #0x0
    bl func_0206f08c
    cmp r0, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, [r6, #0x144]
    mov r1, #0x1
    bl func_02029128
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
L_0206e8e4:
    mov r0, r5
    mov r1, #0x20
    bl func_0206751c
    cmp r0, #0x0
    addne sp, sp, #0x24
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r0, r6
    mov r1, #0xe
    mov r2, #0x1
    mov r3, #0x0
    bl func_0206f08c
    cmp r0, #0x0
    addeq sp, sp, #0x24
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, pc}
    ldr r0, [r6, #0x144]
    mov r1, #0x1
    bl func_02029128
    mov r1, #0x0
    ldr r0, =data_020bc81c
    mov r2, r1
    bl func_0209a2cc
    mov r1, r0
    ldr r0, =data_020c3f44
    bl func_0205f698
    mov r2, r0
    ldr r0, [r6, #0x144]
    mov r1, #0xe
    mov r3, #0x0
    bl func_02028eec
L_0206e958:
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
}
// clang-format on
