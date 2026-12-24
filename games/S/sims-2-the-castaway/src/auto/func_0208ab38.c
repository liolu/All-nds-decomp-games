#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02085758();
extern void func_020997ec();
extern char func_0208abd0[];
// clang-format off
asm void func_0208ab38(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    mov r3, #0x0
    mov r5, r1
    str r3, [r4, #0x8]
    mov r2, #0x1
    str r5, [r4, #0xc]
    add r1, r4, #0x10
    swpb r0, r2, [r1]
    sub r0, r2, #0x2
    str r3, [r4, #0x14]
    str r0, [r4, #0x18]
    mov r0, r5, lsl #0x2
    bl func_020997ec
    str r0, [r4, #0x4]
    mov r2, #0x0
    ldr r3, =func_0208abd0
    mov r0, r5
    str r2, [sp, #0x0]
    mov r1, #0xc
    bl func_02085758
    str r0, [r4, #0x0]
    ldr r1, [r4, #0xc]
    cmp r1, #0x0
    sub r3, r1, #0x1
    beq L_0208abc4
    mov r2, #0x0
    mvn r1, #0x0
L_0208aba8:
    str r2, [r0, #0x0]
    str r1, [r0, #0x4]
    str r1, [r0, #0x8]
    cmp r3, #0x0
    add r0, r0, #0xc
    sub r3, r3, #0x1
    bne L_0208aba8
L_0208abc4:
    mov r0, r4
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
