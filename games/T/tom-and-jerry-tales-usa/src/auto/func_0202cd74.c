#include "m2c.h"

void func_0200167c(void);
void func_02003e5c(void);
void func_02014e7c(void);
void func_0201516c(void);
void func_02018968(void);
void func_02022290(void);
void func_0202232c(void);
void func_0202d180(void);
void func_0202d274(void);
void func_020306d4(void);
void func_0203b944(void);
void func_0203b958(void);
void func_0203fef4(void);
void func_0204006c(void);
void func_02040200(void);
void func_0204f468(void);
extern char data_0206cbfc[];
extern char data_0206cc18[];
extern char data_0206e6b4[];
extern char data_02088198[];
extern char data_020881b8[];
// clang-format off
asm void func_0202cd74(void) {
    stmdb sp!, {r4, lr}
    bl func_02040200
    ldr r0, =data_02088198
    ldrb r0, [r0, #0x3]
    cmp r0, #0x0
    beq L_0202cdc8
    cmp r0, #0x1
    beq L_0202ce44
    cmp r0, #0x2
    beq L_0202cedc
    ldmia sp!, {r4, pc}
L_0202cdc8:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    ldmeqia sp!, {r4, pc}
    ldr r0, =data_02088198
    ldr r0, [r0, #0x14]
    cmp r0, #0x0
    beq L_0202ce34
    ldr r0, =data_0206cbfc
    ldrb r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0202ce18
    mov r0, #0x0
    bl func_0203b944
    mov r0, #0x0
    bl func_0203b958
    bl func_0202d180
    bl func_02018968
    bl func_0201516c
    bl func_02014e7c
L_0202ce18:
    ldr r0, =data_02088198
    mov r2, #0x1
    add ip, r0, #0x3
    mov r0, #0x0
    mov r1, #0x10
    swpb r3, r2, [ip]
    bl func_02022290
L_0202ce34:
    ldr r0, =data_02088198
    mov r1, #0x0
    str r1, [r0, #0x14]
    ldmia sp!, {r4, pc}
L_0202ce44:
    ldr r0, =data_0206cbfc
    ldrb r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0202ce94
    bl func_0201516c
    bl func_02014e7c
    bl func_0200167c
    bl func_02003e5c
    mov r0, #0x3
    bl func_020306d4
    cmp r0, #0x0
    beq L_0202ce94
    ldr r0, =data_02088198
    mov r3, #0x2
    add ip, r0, #0x3
    sub r0, r3, #0x12
    mov r1, #0x1e
    mov r2, #0x3
    swpb r3, r3, [ip]
    bl func_02022290
L_0202ce94:
    ldr r1, =data_02088198
    ldrb r0, [r1, #0x8]
    cmp r0, #0x0
    bne L_0202ceac
    bl func_0202d274
    ldmia sp!, {r4, pc}
L_0202ceac:
    ldr r0, =data_0206cbfc
    ldrb r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0202cec8
    ldrneb r0, [r1, #0x1]
    cmpne r0, #0x0
    ldmeqia sp!, {r4, pc}
L_0202cec8:
    ldr r0, =data_02088198
    mov r2, #0x2
    add r1, r0, #0x3
    swpb r0, r2, [r1]
    ldmia sp!, {r4, pc}
L_0202cedc:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    ldmeqia sp!, {r4, pc}
    bl func_02040200
    ldr r2, =data_02088198
    ldr r1, =data_0206e6b4
    ldrb r2, [r2, #0x5]
    add r1, r1, #0x5e
    mov r4, r0
    swpb r0, r2, [r1]
    ldr r0, =data_020881b8
    ldr r1, =data_0206cc18
    mov r2, #0x0
    mov r3, #0x8
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_020881b8
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    ldmia sp!, {r4, pc}
}
// clang-format on
