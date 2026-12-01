#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02011a0c();
extern void func_02011a1c();
extern char data_020692c8[];
extern char data_0206acc0[];
extern char data_0206acc4[];
extern char data_0206acc8[];
// clang-format off
asm void func_020138e4(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrb r1, [r4, #0x3c]
    mov r0, r1, lsl #0x1e
    movs r0, r0, lsr #0x1f
    bne L_020139c8
    mov r0, r1, lsl #0x1f
    movs r0, r0, lsr #0x1f
    bne L_020139c0
    bic r0, r1, #0x1
    orr r0, r0, #0x1
    add r1, r4, #0x3c
    swpb r0, r0, [r1]
    ldr r0, [r4, #0x44]
    cmp r0, #0x0
    beq L_02013998
    ldrb r0, [r4, #0x50]
    cmp r0, #0x0
    bne L_02013970
    ldr r0, [r4, #0x40]
    bl func_02011a0c
    ldr r0, [r4, #0x40]
    rsb r0, r0, #0x0
    bl func_02011a1c
    b L_02013998
L_02013970:
    cmp r0, #0x1
    bne L_02013988
    ldr r0, [r4, #0x40]
    rsb r0, r0, #0x0
    bl func_02011a1c
    b L_02013998
L_02013988:
    cmp r0, #0x2
    bne L_02013998
    ldr r0, [r4, #0x40]
    bl func_02011a0c
L_02013998:
    ldr r0, [r4, #0x48]
    cmp r0, #0x0
    ldrne r0, =data_0206acc8
    movne r1, #0x0
    strne r1, [r0, #0x0]
    ldr r0, [r4, #0x4c]
    cmp r0, #0x0
    ldrne r0, =data_020692c8
    movne r1, #0x0
    strne r1, [r0, #0x0]
L_020139c0:
    mov r0, #0x1
    ldmfd sp!, {r4, pc}
L_020139c8:
    ldr r0, [r4, #0x44]
    cmp r0, #0x0
    beq L_020139ec
    ldr r0, =data_0206acc4
    ldr r0, [r0, #0x0]
    bl func_02011a0c
    ldr r0, =data_0206acc0
    ldr r0, [r0, #0x0]
    bl func_02011a1c
L_020139ec:
    ldr r0, [r4, #0x48]
    cmp r0, #0x0
    ldrne r0, =data_0206acc8
    movne r1, #0x1
    strne r1, [r0, #0x0]
    ldr r0, [r4, #0x4c]
    cmp r0, #0x0
    ldrne r0, =data_020692c8
    movne r1, #0x1
    strne r1, [r0, #0x0]
    mov r0, #0x2
    ldmfd sp!, {r4, pc}
}
// clang-format on
