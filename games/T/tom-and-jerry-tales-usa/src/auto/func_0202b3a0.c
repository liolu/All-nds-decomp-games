#include "m2c.h"

void func_0202232c(void);
void func_02022724(void);
void func_02022b70(void);
void func_020285f4(void);
void func_0202b1fc(void);
void func_0202b250(void);
void func_020306d4(void);
void func_0203d070(void);
void func_0203f6d4(void);
void func_0203f848(void);
void func_0203f920(void);
void func_0203fb28(void);
void func_0203fbb4(void);
void func_0203fe8c(void);
void func_0203fef4(void);
void func_0204006c(void);
void func_020401c0(void);
void func_02040200(void);
void NNS_SndPlayerSetTrackVolume(void);
void OS_SPrintf(void);
extern char data_0206cb14[];
extern char data_0206cb20[];
extern char data_0206cb30[];
extern char data_0206e65c[];
extern char data_0206e674[];
extern char data_02086ae8[];
extern char data_02087f60[];
extern char data_02087f8c[];
extern char data_02088098[];
extern char data_020b8b4c[];
// clang-format off
asm s32 func_0202b3a0(s32 arg0) {
    stmdb sp!, {r4, lr}
    ldr r1, =data_02087f60
    ldr r0, [r1, #0x10]
    cmp r0, #0x0
    ldmeqia sp!, {r4, pc}
    ldr r0, =data_0206e674
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    ldmneia sp!, {r4, pc}
    ldrb r0, [r1, #0x1]
    cmp r0, #0x0
    beq @L_0202b3fc
    bl func_0202b250
@L_0202b3fc:
    mov r0, #0x3
    bl func_020306d4
    cmp r0, #0x0
    ldrne r0, =data_02087f60
    ldrneb r1, [r0, #0x1]
    cmpne r1, #0x8
    beq @L_0202b448
    ldr r0, [r0, #0x28]
    cmp r0, #0x0
    moveq r1, #0x1
    movne r1, #0x0
    ldr r0, =data_02087f60
    cmp r1, #0x0
    str r1, [r0, #0x28]
    add r1, r0, #0x1
    movne r0, #0x1
    swpneb r0, r0, [r1]
    moveq r0, #0x5
    swpeqb r0, r0, [r1]
@L_0202b448:
    ldr r0, =data_02087f60
    ldrb r1, [r0, #0x1]
    cmp r1, #0x8
    addls pc, pc, r1, lsl #0x2
    ldmia sp!, {r4, pc}
@L_0202b45c:
    ldmia sp!, {r4, pc}
    b @L_0202b480
    b @L_0202b4f0
    ldmia sp!, {r4, pc}
    b @L_0202b500
    ldmia sp!, {r4, pc}
    ldmia sp!, {r4, pc}
    b @L_0202b554
    b @L_0202b5a8
@L_0202b480:
    ldr r0, =data_0206cb14
    bl func_0203fe8c
    bl func_020401c0
    ldr r2, [r0, #0x24]
    ldr r1, =data_02087f60
    bic r2, r2, #0x2
    str r2, [r0, #0x24]
    mov r2, #0x1
    ldr r0, =data_0206e65c
    str r2, [r1, #0x28]
    str r2, [r0, #0x0]
    add r2, r1, #0x1
    mov r1, #0x2
    swpb r1, r1, [r2]
    ldr r0, =data_020b8b4c
    bl func_0203d070
    ldr r1, =data_02086ae8
    mov r0, #0x1
    swpb r0, r0, [r1]
    bl func_0203fb28
    bl func_0203f848
    ldr r1, =0xffff
    mov r2, #0x28
    bl NNS_SndPlayerSetTrackVolume
    mov r0, #0x0
    mov r1, r0
    bl func_0203f6d4
    ldmia sp!, {r4, pc}
@L_0202b4f0:
    add r1, r0, #0x3
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmia sp!, {r4, pc}
@L_0202b500:
    ldr r0, =data_02087f8c
    mov r1, #0x0
    mov r2, #0x1
    bl func_02022724
    mov r4, r0
    ldr r0, =data_02087f8c
    mov r1, #0x1
    bl func_02022b70
    tst r4, #0x1000000
    beq @L_0202b530
    and r0, r4, #0xff
    bl func_0202b1fc
@L_0202b530:
    mov r0, #0x1
    bl func_020306d4
    cmp r0, #0x0
    ldmeqia sp!, {r4, pc}
    ldr r0, =data_02087f60
    mov r2, #0x5
    add r1, r0, #0x1
    swpb r0, r2, [r1]
    ldmia sp!, {r4, pc}
@L_0202b554:
    ldr r0, =data_0206cb14
    bl func_0203fe8c
    bl func_020401c0
    ldr r2, [r0, #0x24]
    ldr r3, =data_02086ae8
    orr r2, r2, #0x2
    str r2, [r0, #0x24]
    mov r4, #0x0
    ldr r1, =data_02087f60
    ldr r2, =data_0206e65c
    str r4, [r1, #0x28]
    swpb r0, r4, [r3]
    str r4, [r2, #0x0]
    add r1, r1, #0x1
    swpb r0, r4, [r1]
    bl func_0203fbb4
    bl func_0203f848
    ldr r1, =0xffff
    mov r2, #0x7f
    bl NNS_SndPlayerSetTrackVolume
    ldmia sp!, {r4, pc}
@L_0202b5a8:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    ldmeqia sp!, {r4, pc}
    bl func_020285f4
    ldr r0, =data_0206cb20
    bl func_0203fe8c
    bl func_020401c0
    mov r4, r0
    ldr r0, =data_02088098
    ldr r1, =data_0206cb30
    mov r2, #0x0
    mov r3, #0x8
    bl OS_SPrintf
    ldr r0, [r4, #0x18]
    mov r1, #0x2
    ldr r2, =data_02088098
    bl func_0203fef4
    bl func_02040200
    ldr r0, [r0, #0x1c]
    bl func_0204006c
    bl func_0203f920
    ldmia sp!, {r4, pc}
}
// clang-format on
