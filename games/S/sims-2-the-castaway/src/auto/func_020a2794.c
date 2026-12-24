#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020997ec();
extern void func_0209c3c4();
extern char data_020d6be8[];
// clang-format off
asm void func_020a2794(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    ldr r1, =data_020d6be8
    mov r4, r0
    ldr r0, [r1, #0x0]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, pc}
    ldrb r0, [r4, #0x1a0]
    cmp r0, #0x0
    ldmnefd sp!, {r3, r4, r5, r6, r7, pc}
    mov r6, #0x10400
    mov r7, #0x0
    mov r5, r6
L_020a27c4:
    mov r0, r6
    bl func_020997ec
    add r1, r4, r7, lsl #0x4
    str r0, [r1, #0x1a4]
    mov r1, r5
    bl func_0209c3c4
    add r1, r4, r7, lsl #0x4
    add r7, r7, #0x1
    str r0, [r1, #0x1a8]
    cmp r7, #0x4
    blo L_020a27c4
    add r1, r4, #0x1a0
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
