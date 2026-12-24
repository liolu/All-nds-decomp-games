#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02007340();
extern void func_02007e48();
extern void func_02054c54();
extern void func_0205c580();
extern void func_0205f644();
extern char data_020be104[];
extern char data_020bfc1c[];
extern char data_020c3f44[];
// clang-format off
asm void func_0206328c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    sub sp, sp, #0x8
    mov r7, r1
    mov r6, r2
    mov r5, r3
    bl func_0205c580
    movs r4, r0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    mov r1, r4
    ldr r2, [r1, #0x0]
    add r0, sp, #0x4
    ldr r2, [r2, #0x1c]
    blx r2
    cmp r6, #0x0
    beq L_02063324
    ldr r0, =0xfa6fc214
    cmp r6, r0
    bgt L_020632f0
    bge L_0206331c
    ldr r0, =0xd82a09e8
    cmp r6, r0
    moveq r0, #0x0
    streq r0, [sp, #0x4]
    b L_02063324
L_020632f0:
    ldr r0, =0x1202d214
    cmp r6, r0
    bgt L_02063308
    moveq r0, #0x3
    streq r0, [sp, #0x4]
    b L_02063324
L_02063308:
    ldr r0, =0x30a71683
    cmp r6, r0
    moveq r0, #0x2
    streq r0, [sp, #0x4]
    b L_02063324
L_0206331c:
    mov r0, #0x1
    str r0, [sp, #0x4]
L_02063324:
    ldr r0, =data_020be104
    mov r1, #0x7
    bl func_02007340
    movs r1, r0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    ldr r2, [sp, #0x4]
    ldrb r0, [sp, #0x20]
    str r7, [r1, #0x20]
    str r2, [r1, #0x2c]
    add r3, r1, #0x24
    swpb r0, r0, [r3]
    add r3, r1, #0x25
    ldrb r0, [sp, #0x24]
    ldrsb r6, [sp, #0x28]
    str r2, [sp, #0x0]
    swpb r0, r0, [r3]
    add r3, r1, #0x27
    swpb r0, r6, [r3]
    ldrsb r6, [sp, #0x2c]
    add r3, r1, #0x28
    add r0, r4, #0x4
    swpb r2, r6, [r3]
    bl func_02007e48
    cmp r5, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    ldr r0, =data_020c3f44
    mov r1, r5
    bl func_0205f644
    mvn r1, #0x0
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    addeq sp, sp, #0x8
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    ldr r0, =data_020bfc1c
    mov r1, r5
    mov r2, #0x0
    bl func_02054c54
    add sp, sp, #0x8
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
