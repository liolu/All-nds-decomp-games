#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204c188();
extern void func_02051840();
extern char data_0206cbfc[];
extern char data_0206e6b4[];
extern char data_02088198[];
// clang-format off
asm void func_0202cc8c(void) {
    stmfd sp!, {r4, lr}
    ldr r0, =data_02088198
    mov r2, #0x0
    add r1, r0, #0x3
    swpb r0, r2, [r1]
    bl func_02051840
    ldr r1, =0x4001000
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x10000
    str r0, [r1, #0x0]
    bl func_0204c188
    ldr r0, =data_02088198
    mov r1, #0x0
    add r3, r0, #0x7
    swpb r2, r1, [r3]
    add r3, r0, #0x4
    swpb r2, r1, [r3]
    ldr r2, =data_0206cbfc
    add r3, r0, #0x2
    ldr r4, [r2, #0x8]
    add ip, r0, #0x6
    str r4, [r0, #0xc]
    ldr r2, [r2, #0x4]
    mov lr, #0x1
    sub r2, r2, r4
    add r2, r2, #0x1
    str r2, [r0, #0x1c]
    swpb r2, r1, [r3]
    add r3, r0, #0x8
    swpb r2, lr, [ip]
    ldr lr, =data_0206e6b4
    swpb r2, r1, [r0]
    add ip, r0, #0x1
    swpb r2, r1, [r3]
    add r2, r0, #0x5
    swpb r0, r1, [ip]
    add r3, lr, #0x5e
    ldrb r0, [lr, #0x5e]
    swpb r0, r0, [r2]
    swpb r0, r1, [r3]
    ldmfd sp!, {r4, pc}
}
// clang-format on
