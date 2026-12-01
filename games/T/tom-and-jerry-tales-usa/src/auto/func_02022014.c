#include "m2c.h"

extern char data_0206b840[];
extern char data_0206b844[];
extern char data_02087750[];
extern char data_02087754[];
void func_020213d8(void);
void func_020213f8(void);
void func_0202d488(void);
void func_0202d4c8(void);
void func_0203fef4(void);
void func_0204006c(void);
void func_02040200(void);
void func_0204f468(void);
// clang-format off
asm void func_02022014(void) {
    stmdb sp!, {r3, r4, r5, lr}
    mov r5, r0
    bl func_02040200
    mov r4, r0
    cmp r5, #0x8
    ldreq r0, =data_02087750
    ldreqb r5, [r0, #0x1]
    ldr r0, =data_02087750
    ldrb r2, [r0, #0x0]
    add r1, r0, #0x1
    cmp r5, #0x7
    swpb r0, r2, [r1]
    addls pc, pc, r5, lsl #0x2
    ldmia sp!, {r3, r4, r5, pc}
L_02022074:
    ldmia sp!, {r3, r4, r5, pc}
    b L_02022094
    b L_020220ac
    b L_020220c4
    ldmia sp!, {r3, r4, r5, pc}
    ldmia sp!, {r3, r4, r5, pc}
    ldmia sp!, {r3, r4, r5, pc}
    b L_020220f0
L_02022094:
    bl func_020213d8
    bl func_020213f8
    ldr r1, =data_02087750
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmia sp!, {r3, r4, r5, pc}
L_020220ac:
    bl func_0202d488
    bl func_0202d4c8
    ldr r1, =data_02087750
    mov r0, #0x2
    swpb r0, r0, [r1]
    ldmia sp!, {r3, r4, r5, pc}
L_020220c4:
    ldr r0, =data_02087754
    ldr r1, =data_0206b840
    mov r2, #0x1
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02087754
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    ldmia sp!, {r3, r4, r5, pc}
L_020220f0:
    bl func_02040200
    mov r4, r0
    ldr r0, =data_02087754
    ldr r1, =data_0206b844
    mov r2, #0x0
    mov r3, #0x4
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02087754
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    ldmia sp!, {r3, r4, r5, pc}
}
// clang-format on
