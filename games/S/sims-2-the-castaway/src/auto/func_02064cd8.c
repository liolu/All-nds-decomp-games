#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02067818();
// clang-format off
asm void func_02064cd8(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr ip, =0x123510ae
    mov r5, r0
    mov r4, r3
    cmp r1, ip
    bgt L_02064d18
    bge L_02064d54
    ldr r0, =0xcce58e2e
    cmp r1, r0
    bgt L_02064d08
    beq L_02064d64
    ldmfd sp!, {r4, r5, r6, pc}
L_02064d08:
    ldr r0, =0xf3e27c18
    cmp r1, r0
    beq L_02064d6c
    ldmfd sp!, {r4, r5, r6, pc}
L_02064d18:
    ldr r0, =0x68de29ae
    cmp r1, r0
    bgt L_02064d38
    bge L_02064d5c
    ldr r0, =0x65b8f595
    cmp r1, r0
    beq L_02064d4c
    ldmfd sp!, {r4, r5, r6, pc}
L_02064d38:
    ldr r0, =0x732a908e
    cmp r1, r0
    ldmnefd sp!, {r4, r5, r6, pc}
    mov r6, #0x0
    b L_02064d70
L_02064d4c:
    mov r6, #0x1
    b L_02064d70
L_02064d54:
    mov r6, #0x2
    b L_02064d70
L_02064d5c:
    mov r6, #0x3
    b L_02064d70
L_02064d64:
    mov r6, #0x4
    b L_02064d70
L_02064d6c:
    mov r6, #0x5
L_02064d70:
    mov r0, r2
    bl func_02067818
    cmp r0, #0x6
    ldmeqfd sp!, {r4, r5, r6, pc}
    mov r1, #0x6
    mla r1, r6, r1, r5
    add r0, r1, r0
    add r1, r0, #0x110
    swpb r0, r4, [r1]
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
