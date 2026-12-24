#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02077adc();
extern void func_02077c00();
extern void func_02097a0c();
extern void func_02098e1c();
extern void func_02098e24();
extern void func_02098e34();
extern void func_02098e60();
extern void func_02098e8c();
extern void func_02098f48();
extern void func_02098f6c();
extern void func_020a694c();
extern void func_020a696c();
extern void func_020a6974();
extern void func_020a7c44();
extern void func_020a7c60();
extern void func_020a7c68();
// clang-format off
asm void func_02015844(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc4
    mov r10, r0
    ldr r0, [r10, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0xc4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    cmp r0, #0x1
    beq L_02015878
    cmp r0, #0x2
    beq L_020158a8
    add sp, sp, #0xc4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02015878:
    ldr r2, [r10, #0x8]
    ldr r1, [r10, #0xc]
    add r0, r10, #0x8c
    str r2, [r10, #0xe8]
    str r1, [r10, #0xec]
    ldr r3, [r0, #0x0]
    ldr r1, [r10, #0x8]
    ldr r2, [r10, #0xc]
    ldr r3, [r3, #0x14]
    blx r3
    add sp, sp, #0xc4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_020158a8:
    ldr r1, [r10, #0x4]
    ldr r0, [r10, #0x88]
    add r4, r1, #0x324
    bl func_020a7c44
    mov r5, r0
    ldr r0, [r10, #0x88]
    bl func_020a7c60
    mov r2, r0
    add r0, sp, #0x74
    mov r1, r5
    bl func_02098e1c
    add r0, sp, #0xbc
    add r1, sp, #0x74
    add r2, r4, #0x800
    bl func_02098f48
    add r0, sp, #0x6c
    add r1, r10, #0x8
    add r2, r10, #0xe8
    bl func_02098f6c
    ldr r2, [sp, #0x6c]
    ldr r1, [sp, #0x70]
    add r0, sp, #0x5c
    str r2, [r10, #0x128]
    str r1, [r10, #0x12c]
    ldr r3, [r10, #0x8]
    ldr r2, [r10, #0xc]
    add r1, sp, #0xbc
    str r3, [r10, #0xe8]
    str r2, [r10, #0xec]
    add r2, r10, #0x130
    bl func_02098f48
    add r0, sp, #0x64
    add r1, sp, #0x5c
    add r2, r10, #0xe8
    bl func_02098f6c
    add r0, sp, #0x64
    bl func_02098e34
    subs r0, r0, #0x1000000
    sbcs r0, r1, #0x0
    mov r2, #0x0
    bge L_02015970
    ldr r2, [sp, #0xbc]
    ldr r0, [r10, #0x130]
    ldr r1, [sp, #0xc0]
    add r0, r2, r0
    str r0, [sp, #0xbc]
    ldr r0, [r10, #0x134]
    add r0, r1, r0
    str r0, [sp, #0xc0]
    b L_0201598c
L_02015970:
    add r0, sp, #0x54
    mov r1, r2
    bl func_02098e1c
    ldr r1, [sp, #0x54]
    ldr r0, [sp, #0x58]
    str r1, [r10, #0x130]
    str r0, [r10, #0x134]
L_0201598c:
    ldr r1, =0xfc3
    add r0, r10, #0x130
    bl func_02098e60
    add r0, sp, #0x4c
    add r1, sp, #0xbc
    add r2, r10, #0xe8
    bl func_02098f6c
    add r0, sp, #0x4c
    bl func_02098e34
    mov r5, r0
    mov r1, r5, asr #0x1f
    bl func_02097a0c
    mov r4, r0
    add r0, sp, #0x44
    add r1, sp, #0xbc
    add r2, r10, #0xe8
    bl func_02098f6c
    add r0, sp, #0x44
    bl func_02098e8c
    ldr r3, [r0, #0x0]
    ldr r2, [r0, #0x4]
    cmp r5, #0x1000000
    str r3, [sp, #0xb4]
    str r2, [sp, #0xb8]
    ble L_02015a94
    add r0, sp, #0xac
    mov r1, #0x40000
    str r3, [sp, #0xac]
    str r2, [sp, #0xb0]
    bl func_02098e60
    add r0, sp, #0xa4
    add r2, sp, #0xac
    add r1, r10, #0xe8
    bl func_02098f48
    add r0, sp, #0x9c
    add r1, sp, #0xa4
    add r2, sp, #0xbc
    bl func_02098f6c
    add r0, sp, #0x9c
    bl func_02098e34
    mov r5, r0
    add r0, r10, #0x130
    mov r6, r1
    bl func_02098e34
    subs r0, r0, r5
    sbcs r0, r1, r6
    bge L_02015a58
    ldr r1, [sp, #0x9c]
    ldr r0, [sp, #0xa0]
    str r1, [r10, #0x130]
    str r0, [r10, #0x134]
L_02015a58:
    ldr r5, [sp, #0xa4]
    ldr r3, [sp, #0xa8]
    add r1, sp, #0xbc
    add r0, sp, #0x3c
    add r2, r10, #0xe8
    str r5, [sp, #0xbc]
    str r3, [sp, #0xc0]
    bl func_02098f6c
    add r0, sp, #0x3c
    bl func_02098e8c
    ldr r1, [r0, #0x0]
    ldr r0, [r0, #0x4]
    str r1, [sp, #0xb4]
    str r0, [sp, #0xb8]
    b L_02015ad0
L_02015a94:
    cmp r5, #0x900000
    ble L_02015ad0
    add r0, r10, #0x130
    bl func_02098e34
    subs r0, r0, #0x400
    sbcs r0, r1, #0x0
    bge L_02015ad0
    ldr r0, [sp, #0xb4]
    rsb r1, r5, #0x0
    ldr r2, [sp, #0xb8]
    str r0, [r10, #0x130]
    add r0, r10, #0x130
    mov r1, r1, asr #0xc
    str r2, [r10, #0x134]
    bl func_02098e60
L_02015ad0:
    ldr r2, [sp, #0xbc]
    ldr r1, [sp, #0xc0]
    add r0, r10, #0x130
    str r2, [r10, #0x120]
    str r1, [r10, #0x124]
    bl func_02098e24
    mov r1, r0
    cmp r1, #0x9000
    ble L_02015b14
    cmp r1, #0x0
    moveq r1, #0x9
    beq L_02015b0c
    mov r0, #0x9
    bl func_02077c00
    mov r1, r0
L_02015b0c:
    add r0, r10, #0x130
    bl func_02098e60
L_02015b14:
    add r0, r10, #0x8c
    ldr r3, [r0, #0x0]
    ldr r1, [r10, #0xe8]
    ldr r2, [r10, #0xec]
    ldr r3, [r3, #0x14]
    blx r3
    ldr r0, [r10, #0x18]
    ldr r1, [r10, #0xe8]
    ldr r2, [r10, #0xec]
    bl func_020a7c68
    ldr r0, [r10, #0x88]
    ldr r1, [sp, #0xbc]
    ldr r2, [sp, #0xc0]
    bl func_020a7c68
    mov r0, r4
    mov r1, #0x7
    bl func_02077adc
    mov r11, r0
    ldr r7, [sp, #0xb4]
    ldr r6, [sp, #0xb8]
    mov r9, r11
    mov r8, #0x1
    add r5, sp, #0x84
    add r4, sp, #0x94
L_02015b74:
    add r0, r10, r8, lsl #0x3
    ldr r2, [r0, #0xe8]
    ldr r1, [r0, #0xec]
    add r0, sp, #0x8c
    str r1, [sp, #0x98]
    mov r1, r9
    str r2, [sp, #0x94]
    str r7, [sp, #0x8c]
    str r6, [sp, #0x90]
    bl func_02098e60
    mov r0, r5
    add r1, r10, #0xe8
    add r2, sp, #0x8c
    bl func_02098f48
    add r0, sp, #0x34
    mov r1, r5
    mov r2, r4
    bl func_02098f6c
    add r0, sp, #0x34
    bl func_02098e34
    ldr r1, =0x53978
    cmp r0, r1
    ble L_02015c18
    add r0, sp, #0x24
    mov r1, r4
    mov r2, r5
    bl func_02098f6c
    add r0, sp, #0x24
    bl func_02098e8c
    ldr r1, =0x9249
    bl func_02098e60
    mov r2, r0
    add r0, sp, #0x2c
    mov r1, r5
    bl func_02098f48
    ldr r1, [sp, #0x2c]
    ldr r0, [sp, #0x30]
    add r2, r10, r8, lsl #0x3
    str r1, [r2, #0xe8]
    str r0, [r2, #0xec]
    b L_02015c64
L_02015c18:
    cmp r0, #0x4000
    ble L_02015c64
    add r0, sp, #0x14
    mov r1, r5
    mov r2, r4
    bl func_02098f6c
    add r0, sp, #0x14
    bl func_02098e8c
    mov r1, #0x1000
    bl func_02098e60
    mov r2, r0
    add r0, sp, #0x1c
    mov r1, r4
    bl func_02098f48
    ldr r1, [sp, #0x1c]
    ldr r0, [sp, #0x20]
    add r2, r10, r8, lsl #0x3
    str r1, [r2, #0xe8]
    str r0, [r2, #0xec]
L_02015c64:
    add r9, r9, r11
    add r8, r8, #0x1
    cmp r8, #0x7
    blo L_02015b74
    mov r0, #0x0
    add r5, r10, #0xe8
    str r0, [sp, #0x4]
    str r0, [sp, #0x0]
    str r5, [sp, #0x8]
L_02015c88:
    ldr r0, [sp, #0x4]
    ldr r1, [sp, #0x8]
    add r3, r0, #0x1
    add r0, sp, #0xc
    mov r2, r5
    add r1, r1, r3, lsl #0x3
    bl func_02098f6c
    add r0, sp, #0xc
    mov r1, #0x400
    bl func_02098e60
    mov r4, #0x0
    ldr r9, [r0, #0x0]
    ldr r8, [r0, #0x4]
    ldr r0, [sp, #0x0]
    mov r6, r4
    str r9, [sp, #0x7c]
    str r8, [sp, #0x80]
    mov r7, r4
    add r11, r10, r0, lsl #0x2
L_02015cd4:
    add r0, r11, r4, lsl #0x2
    ldr r0, [r0, #0x18]
    ldmia r5, {r1, r2}
    add r1, r1, r7
    add r2, r2, r6
    bl func_020a7c68
    add r4, r4, #0x1
    add r6, r6, r8
    add r7, r7, r9
    cmp r4, #0x4
    blo L_02015cd4
    ldr r0, [sp, #0x4]
    add r5, r5, #0x8
    add r0, r0, #0x1
    str r0, [sp, #0x4]
    cmp r0, #0x7
    ldr r0, [sp, #0x0]
    add r0, r0, #0x4
    str r0, [sp, #0x0]
    blo L_02015c88
    ldrb r0, [r10, #0x138]
    cmp r0, #0x0
    bne L_02015db8
    ldr r4, [r10, #0x88]
    add r1, r10, #0x138
    mov r0, #0xa
    swpb r0, r0, [r1]
    ldr r0, [r10, #0x14]
    cmp r0, #0x0
    mov r0, r4
    bne L_02015d7c
    bl func_020a696c
    cmp r0, #0x11
    movge r1, #0xa
    bge L_02015d6c
    mov r0, r4
    bl func_020a696c
    add r1, r0, #0x1
L_02015d6c:
    mov r0, r4
    bl func_020a694c
    add sp, sp, #0xc4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02015d7c:
    bl func_020a696c
    mov r5, r0
    mov r0, r4
    bl func_020a6974
    sub r0, r0, #0x1
    cmp r5, r0
    movge r1, #0x14
    bge L_02015da8
    mov r0, r4
    bl func_020a696c
    add r1, r0, #0x1
L_02015da8:
    mov r0, r4
    bl func_020a694c
    add sp, sp, #0xc4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02015db8:
    sub r0, r0, #0x1
    add r1, r10, #0x138
    swpb r0, r0, [r1]
    add sp, sp, #0xc4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
