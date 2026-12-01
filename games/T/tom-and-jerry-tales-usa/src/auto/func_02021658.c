#include "m2c.h"

void func_02022014(void);
void func_02022290(void);
void func_0202232c(void);
void func_020306d4(void);
void func_02030850(void);
void func_0203d070(void);
void func_0203d470(void);
void func_0203de80(void);
void func_0203de90(void);
void func_0203dea0(void);
void func_0203deb0(void);
void func_0203e870(void);
void func_020421f4(void);
extern char data_0206b7a0[];
extern char data_0206b7cc[];
extern char data_0206e670[];
extern char data_0206e678[];
extern char data_0208774c[];
extern char data_020b8b24[];
extern char data_020b8b4c[];
// clang-format off
asm void func_02021658(void) {
    stmdb sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x1c
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x2]
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    cmp r0, #0x1
    beq @1
    cmp r0, #0x2
    beq @11
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@1
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r0, #0xc
    bl func_020306d4
    cmp r0, #0x0
    beq @2
    ldr r2, =data_0208774c
    ldrb r0, [r2, #0x0]
    cmp r0, #0xb4
    bhs @2
    ldr r0, =data_020b8b24
    mov r1, #0xb4
    swpb r1, r1, [r2]
    bl func_0203d070
    mvn r0, #0xf
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@2
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x3c
    bne @3
    ldr r0, =data_020b8b24
    bl func_0203d070
    mvn r0, #0xf
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@3
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x41
    bne @4
    ldr r4, =data_020b8b4c
    ldr r0, =data_0206b7a0
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r1, =data_0206e670
    mov r0, #0xe
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x14]
    ldrb r1, [r2, r1]
    add r1, r1, #0x6
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    bl func_020421f4
    mov r7, r0
    bl func_0203de80
    mov r6, r0
    bl func_0203deb0
    mov r5, r0
    bl func_0203de90
    mov r4, r0
    bl func_0203dea0
    sub r2, r8, #0x1
    mov r1, r7
    mov r3, #0xf5
    str r3, [sp, #0x0]
    str r2, [sp, #0x4]
    mov r2, #0x0
    str r2, [sp, #0x8]
    str r5, [sp, #0xc]
    str r4, [sp, #0x10]
    sub r2, r2, #0x1
    str r0, [sp, #0x14]
    str r2, [sp, #0x18]
    mov r0, r6
    mov r2, #0xa
    mov r3, #0x14
    bl func_0203e870
    mov r0, #0x0
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@4
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x78
    bne @5
    ldr r0, =data_020b8b24
    bl func_0203d070
    mvn r0, #0xf
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@5
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0x7d
    bne @6
    ldr r4, =data_020b8b4c
    ldr r0, =data_0206b7cc
    ldr r1, =data_0206e678
    mov r2, #0x0
    mov r3, #0x1
    str r4, [sp, #0x0]
    bl func_0203d470
    ldr r1, =data_0206e670
    mov r0, #0xf
    ldr r2, [r1, #0x0]
    ldr r1, [r2, #0x14]
    ldrb r1, [r2, r1]
    add r1, r1, #0x6
    mov r1, r1, lsl #0x10
    mov r8, r1, lsr #0x10
    bl func_020421f4
    mov r7, r0
    bl func_0203de80
    mov r6, r0
    bl func_0203deb0
    mov r5, r0
    bl func_0203de90
    mov r4, r0
    bl func_0203dea0
    sub r2, r8, #0x1
    mov r1, r7
    mov r3, #0xf5
    str r3, [sp, #0x0]
    str r2, [sp, #0x4]
    mov r2, #0x0
    str r2, [sp, #0x8]
    str r5, [sp, #0xc]
    str r4, [sp, #0x10]
    sub r2, r2, #0x1
    str r0, [sp, #0x14]
    str r2, [sp, #0x18]
    mov r0, r6
    mov r2, #0xa
    mov r3, #0x28
    bl func_0203e870
    mov r0, #0x0
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@6
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0xb4
    bne @7
    ldr r0, =data_020b8b24
    bl func_0203d070
    mvn r0, #0xf
    mov r1, #0x8
    mov r2, #0x2
    bl func_02022290
@7
    ldr r0, =data_0208774c
    ldrb r1, [r0, #0x0]
    cmp r1, #0xb9
    bne @8
    mov r3, #0x2
    add ip, r0, #0x2
    sub r0, r3, #0x12
    mov r1, #0x8
    mov r2, #0x3
    swpb r3, r3, [ip]
    bl func_02022290
@8
    ldr r0, =data_0208774c
    ldrb r0, [r0, #0x0]
    cmp r0, #0xba
    bne @10
    bl func_02030850
    cmp r0, #0x0
    bne @9
    mov r0, #0x0
    bl func_020306d4
    cmp r0, #0x0
    beq @10
@9
    ldr r0, =data_0208774c
    mov r3, #0x2
    add ip, r0, #0x2
    sub r0, r3, #0x12
    mov r1, #0x8
    mov r2, #0x3
    swpb r3, r3, [ip]
    bl func_02022290
@10
    ldr r1, =data_0208774c
    add sp, sp, #0x1c
    ldrb r0, [r1, #0x0]
    cmp r0, #0xb9
    addls r0, r0, #0x1
    swplsb r0, r0, [r1]
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
@11
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0x1c
    ldmeqia sp!, {r3, r4, r5, r6, r7, r8, pc}
    mov r0, #0x2
    bl func_02022014
    add sp, sp, #0x1c
    ldmia sp!, {r3, r4, r5, r6, r7, r8, pc}
}
// clang-format on
