#include "m2c.h"

void func_0203b944(void);
void func_0203c224(void);
extern char data_020873f0[];
extern char data_02087434[];
extern char data_02087435[];
extern char data_02087436[];
extern char data_02087438[];
extern char data_0208743c[];
extern char data_02087440[];
extern char data_02087444[];
extern char data_02087448[];
extern char data_0208744c[];
// clang-format off
asm s32 func_0201c524(s32 arg0) {
    stmdb sp!, {r3, r4, r5, r6, r7, lr}
    mov r4, r0
    mov r0, #0x0
    bl func_0203b944
    mov r7, #0x0
    mov r6, #0x100
    mov r5, #0xc0
@L_0201c568:
    add r0, r7, r4, lsl #0x2
    mov r0, r0, lsl #0x10
    mov r1, r6
    mov r2, r5
    mov r0, r0, lsr #0x10
    bl func_0203c224
    add r0, r7, #0x1
    and r7, r0, #0xff
    cmp r7, #0x4
    blo @L_0201c568
    ldr r2, =data_020873f0
    ldrb r0, [r2, #0x1]
    add r1, r2, #0x1
    sub r0, r0, #0x1
    swpb r0, r0, [r1]
    ldr r1, =data_0208744c
    ldrsb r0, [r2, #0x0]
    cmp r0, r4
    mvneq r0, #0x0
    swpeqb r0, r0, [r2]
    mov r0, #0x44
    mul r2, r4, r0
    ldrb r0, [r1, r2]
    add r1, r1, r2
    cmp r0, #0x0
    beq @L_0201c5e0
    ldr r0, =data_020873f0
    mov r4, #0x0
    add r3, r0, #0x3
    swpb r0, r4, [r3]
@L_0201c5e0:
    ldr r0, =data_02087434
    ldr r4, =data_02087435
    add r3, r0, r2
    mvn r0, #0x0
    swpb r0, r0, [r3]
    add r4, r4, r2
    mov r0, #0x0
    ldr ip, =data_02087438
    swpb r3, r0, [r4]
    ldr r3, =data_02087436
    add r4, ip, r2
    strh r0, [r3, r2]
    swpb r3, r0, [r4]
    ldr r3, =data_020873f0
    ldr r4, =data_0208743c
    ldr lr, [r3, #0x3c]
    ldr ip, =data_02087440
    str lr, [r4, r2]
    ldr r3, [r3, #0x40]
    ldr r4, =data_02087444
    str r3, [ip, r2]
    ldr r3, =data_02087448
    str r0, [r4, r2]
    str r0, [r3, r2]
    swpb r0, r0, [r1]
    ldmia sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
