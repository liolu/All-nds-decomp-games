#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054300();
extern void func_02054bbc();
extern void func_02054d64();
extern void func_0205d154();
extern void func_0205d2e0();
extern void func_0205f644();
extern void func_0205f698();
extern char data_020bfc1c[];
extern char data_020c3f44[];
// clang-format off
asm void func_020545fc(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    movs r6, r1
    mov r5, r0
    mov r4, r2
    beq L_020546bc
    ldr r1, =0xb7324824
    mov r0, r6
    bl func_0205d2e0
    cmp r0, #0x0
    beq L_020546bc
    ldr r1, =0x798b86ac
    mov r0, r6
    ldr r6, =data_020c3f44
    bl func_0205d154
    movs r7, r0
    beq L_020546bc
    mov r0, r6
    mov r1, r7
    bl func_0205f644
    mvn r1, #0x0
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_020546bc
    ldr r0, =data_020c3f44
    mov r1, r7
    bl func_0205f698
    mov r6, r0
    ldr r0, =data_020bfc1c
    mov r1, r6
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    bne L_020546bc
    ldr r0, =data_020bfc1c
    mov r1, r6
    mov r2, #0x0
    bl func_02054bbc
    cmp r4, #0x0
    bne L_020546a8
    mov r0, r5
    bl func_02054300
L_020546a8:
    str r6, [r5, #0x8]
    add r1, r5, #0x14
    swpb r0, r4, [r1]
    mov r0, #0x1
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
L_020546bc:
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
