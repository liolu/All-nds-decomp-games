#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02027044();
extern void func_0206f4e8();
extern void func_020997e0();
extern char data_020d6218[];
// clang-format off
asm void func_0206f90c(void) {
    stmfd sp!, {r3, r4, r5, lr}
    ldr r5, =data_020d6218
    mov r4, r0
    ldr r0, [r5, #0x4]
    and r0, r0, #0x7c0
    mov r0, r0, lsr #0x6
    cmp r0, #0x6
    movge r1, #0x1
    ldrb r0, [r4, #0x220]
    movlt r1, #0x0
    cmp r0, r1
    ldmeqfd sp!, {r3, r4, r5, pc}
    ldr r0, [r4, #0x21c]
    cmp r0, #0x0
    ldmnefd sp!, {r3, r4, r5, pc}
    mov r0, r4
    mov r1, #0x1
    bl func_0206f4e8
    ldr r0, [r5, #0x4]
    add r1, r4, #0x220
    and r0, r0, #0x7c0
    mov r0, r0, lsr #0x6
    cmp r0, #0x6
    movge r0, #0x1
    movlt r0, #0x0
    swpb r0, r0, [r1]
    ldr r1, [r4, #0x22c]
    ldr r0, =0x644
    bic r1, r1, #0x400
    str r1, [r4, #0x22c]
    ldr r2, [r4, #0x11c]
    ldr r1, [r2, #0x4]
    bic r1, r1, #0x10
    str r1, [r2, #0x4]
    ldr r1, [r4, #0x22c]
    orr r1, r1, #0x200
    str r1, [r4, #0x22c]
    bl func_020997e0
    cmp r0, #0x0
    beq L_0206f9b0
    bl func_02027044
L_0206f9b0:
    str r0, [r4, #0x21c]
    ldr r0, [r4, #0x11c]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
