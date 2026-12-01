#include "m2c.h"

void func_02043964(void);
void func_02043a88(void);
void func_02043fa8(void);
void func_02044280(void);
void func_02045d4c(void);
extern char data_0206b138[];
extern char data_0206b144[];
extern char data_02087588[];
extern char data_020876b4[];
// clang-format off
asm void func_0201f3d0(void) {
    stmdb sp!, {r3, lr}
    ldr r0, =data_02087588
    ldr r1, =data_020876b4
    ldr r2, [r0, #0x1c]
    ldrb r1, [r1, r2]
    cmp r1, #0x0
    bne L_0201f49c
    ldr r1, [r0, #0x20]
    ldr r0, =data_0206b144
    ldr r0, [r0, r1, lsl #0x2]
    bl func_02045d4c
    ldr r0, =data_02087588
    ldr r1, =data_0206b144
    ldr r0, [r0, #0x1c]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02043964
    ldr r0, =data_02087588
    ldr r1, =data_0206b144
    ldr r0, [r0, #0x1c]
    ldr r0, [r1, r0, lsl #0x2]
    bl func_02043a88
    ldr r0, =data_02087588
    ldr r2, =data_0206b144
    ldr r0, [r0, #0x1c]
    mov r1, #0x1
    ldr r0, [r2, r0, lsl #0x2]
    bl func_02044280
    ldr r0, =data_02087588
    ldr r1, =data_020876b4
    ldr r3, [r0, #0x1c]
    mov r2, #0x1
    str r3, [r0, #0x20]
    add r1, r1, r3
    cmp r3, #0x1
    swpb r0, r2, [r1]
    bne L_0201f49c
    ldr r0, =data_0206b138
    ldr r0, [r0, #0x10]
    bl func_02043fa8
    ldr r1, =data_02087588
    strh r0, [r1, #0xe]
L_0201f49c:
    ldr r0, =data_02087588
    ldr r1, [r0, #0x1c]
    cmp r1, #0x1
    ldmneia sp!, {r3, pc}
    ldrh r1, [r0, #0xe]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0xe]
    ldmneia sp!, {r3, pc}
    ldr r1, =data_020876b4
    mov r2, #0x0
    add r1, r1, #0x0
    str r2, [r0, #0x1c]
    swpb r0, r2, [r1]
    ldmia sp!, {r3, pc}
}
// clang-format on
