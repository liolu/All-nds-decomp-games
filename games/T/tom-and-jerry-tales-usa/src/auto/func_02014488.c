#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200159c();
extern void func_0200162c();
extern void func_02002b6c();
extern void func_02002bb0();
extern void func_02002bc0();
extern void func_0204b754();
extern char data_0206aca8[];
// clang-format off
asm void func_02014488(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r0, [r4, #0x3c]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    bne L_02014534
    mov r0, #0x5
    bl func_0200162c
    ldrh r1, [r4, #0x4c]
    ldr r0, [r4, #0x40]
    mov r1, r1, lsl #0xc
    bl func_0204b754
    str r0, [r4, #0x44]
    ldr r0, [r4, #0x4]
    cmp r0, #0x0
    bne L_02014510
    ldr r1, =data_0206aca8
    ldr r0, [r4, #0x28]
    ldr r1, [r1, #0x0]
    bl func_0204b754
    mov r1, r0
    ldr r0, [r4, #0x40]
    bl func_0204b754
    str r0, [r4, #0x44]
L_02014510:
    ldr r0, [r4, #0x50]
    cmp r0, #0x0
    beq L_02014520
    bl func_0200159c
L_02014520:
    ldrb r0, [r4, #0x3c]
    add r1, r4, #0x3c
    bic r0, r0, #0x1
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
L_02014534:
    ldrb r0, [r4, #0x4e]
    ldr r1, [r4, #0x48]
    cmp r0, #0x0
    ldr r0, [r4, #0x40]
    bne L_02014570
    cmp r1, r0
    bge L_02014594
    ldr r0, [r4, #0x44]
    add r0, r1, r0
    str r0, [r4, #0x48]
    bl func_02002bb0
    ldr r1, [r4, #0x44]
    add r0, r1, r0
    bl func_02002b6c
    b L_02014594
L_02014570:
    cmp r1, r0
    bge L_02014594
    ldr r0, [r4, #0x44]
    add r0, r1, r0
    str r0, [r4, #0x48]
    bl func_02002bb0
    ldr r1, [r4, #0x44]
    sub r0, r0, r1
    bl func_02002b6c
L_02014594:
    ldrb r0, [r4, #0x3c]
    mov r0, r0, lsl #0x1e
    movs r0, r0, lsr #0x1f
    beq L_020145cc
    ldrb r0, [r4, #0x4f]
    mov r0, r0, lsl #0x1f
    movs r0, r0, lsr #0x1f
    beq L_020145c4
    mov r0, #0x0
    bl func_02002bc0
    mov r0, #0x0
    bl func_0200159c
L_020145c4:
    mov r0, #0x2
    ldmfd sp!, {r4, pc}
L_020145cc:
    mov r0, #0x1
    ldmfd sp!, {r4, pc}
}
// clang-format on
