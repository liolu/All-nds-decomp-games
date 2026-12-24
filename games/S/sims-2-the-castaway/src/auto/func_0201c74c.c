#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201c844();
extern void func_0208fa4c();
extern void func_0208fb38();
extern void func_02090320();
extern void func_02090564();
extern void func_0209084c();
extern void func_020917c0();
extern void func_02091984();
extern void func_020997e0();
extern void func_020a3fa8();
extern char data_020b8a1c[];
// clang-format off
asm void func_0201c74c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r7, r0
    bl func_0201c844
    ldr r0, [r7, #0x44]
    cmp r0, #0x0
    bne L_0201c790
    mov r0, #0x44
    bl func_020997e0
    cmp r0, #0x0
    beq L_0201c778
    bl func_02090320
L_0201c778:
    str r0, [r7, #0x44]
    mov r1, #0x1
    bl func_02090564
    ldr r0, [r7, #0x44]
    mov r1, #0x3
    bl func_0209084c
L_0201c790:
    ldr r1, =data_020b8a1c
    add r0, r7, #0x64
    bl func_020a3fa8
    mov r4, r0
    bl func_020917c0
    mov r1, r4
    mov r2, #0x3
    bl func_02091984
    str r0, [r7, #0x48]
    bl func_020917c0
    mov r1, r4
    mov r2, #0x3
    bl func_02091984
    str r0, [r7, #0x4c]
    ldr r0, [r7, #0x48]
    mov r1, #0x7
    bl func_0208fa4c
    ldr r0, [r7, #0x4c]
    mov r1, #0x8
    bl func_0208fa4c
    mov r6, #0x0
    mov r5, #0x2
    mov r4, r6
    mov r8, #0xc0000
L_0201c7f0:
    add r0, r7, r6, lsl #0x2
    ldr r0, [r0, #0x48]
    mov r1, r5
    bl func_0208fb38
    add r1, r7, r6, lsl #0x2
    ldr r0, [r1, #0x48]
    add r6, r6, #0x1
    str r4, [r0, #0x0]
    ldr r0, [r1, #0x48]
    cmp r6, #0x2
    str r8, [r0, #0x4]
    blt L_0201c7f0
    str r4, [r7, #0x58]
    add r1, r7, #0x54
    swpb r0, r4, [r1]
    ldr r0, [r7, #0x40]
    orr r0, r0, #0x1
    bic r0, r0, #0x4
    str r0, [r7, #0x40]
    ldmfd sp!, {r4, r5, r6, r7, r8, pc}
}
// clang-format on
