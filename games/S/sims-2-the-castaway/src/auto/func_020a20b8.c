#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02077c00();
extern void func_020990bc();
extern void func_020990f0();
// clang-format off
asm void func_020a20b8(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, lr}
    sub sp, sp, #0x24
    mov r8, r0
    add r0, sp, #0x18
    mov r7, r1
    mov r6, r2
    bl func_020990f0
    mov r4, #0x0
    swpb r0, r4, [r8]
L_020a20dc:
    add r0, r7, r4, lsl #0x2
    ldr r1, [r0, #0xc]
    cmp r1, #0x0
    beq L_020a2284
    cmp r1, #0x0
    mov r5, #0x0
    add r0, sp, #0x18
    bge L_020a2128
    add r2, r6, r4, lsl #0x2
    ldr r2, [r2, #0xc]
    ldr r0, [r0, r4, lsl #0x2]
    sub r0, r2, r0
    cmp r0, #0x0
    bgt L_020a2284
    cmp r1, #0x0
    beq L_020a2120
    bl func_02077c00
L_020a2120:
    str r0, [r8, #0x4]
    b L_020a214c
L_020a2128:
    ldr r0, [r0, r4, lsl #0x2]
    cmp r0, #0x0
    bgt L_020a2284
    cmp r1, #0x0
    rsb r0, r0, #0x0
    beq L_020a2144
    bl func_02077c00
L_020a2144:
    str r0, [r8, #0x4]
    mov r5, #0x1
L_020a214c:
    ldr r10, [r8, #0x4]
    ldr r1, [r7, #0x14]
    ldr r0, [r7, #0x10]
    smull ip, r9, r1, r10
    smull r3, r2, r0, r10
    ldr lr, [r7, #0xc]
    mov ip, ip, lsr #0xc
    smull r1, r0, lr, r10
    mov lr, r1, lsr #0xc
    orr lr, lr, r0, lsl #0x14
    mov r3, r3, lsr #0xc
    orr r3, r3, r2, lsl #0x14
    orr ip, ip, r9, lsl #0x14
    add r0, sp, #0xc
    add r1, sp, #0x18
    add r2, sp, #0x0
    str lr, [sp, #0x0]
    str r3, [sp, #0x4]
    str ip, [sp, #0x8]
    bl func_020990bc
    add r0, sp, #0xc
    add r9, r8, #0x8
    ldmia r0, {r0, r1, r2}
    stmia r9, {r0, r1, r2}
    mov r3, #0x0
    mov r2, #0x1
    mov r9, r3
    mov r0, r2
L_020a21bc:
    cmp r9, r4
    beq L_020a21e4
    add r1, r8, r9, lsl #0x2
    ldr r10, [r1, #0x8]
    add r1, r6, r9, lsl #0x2
    cmp r10, #0x0
    ldr r1, [r1, #0xc]
    movlt r3, r2
    cmp r10, r1
    movgt r3, r0
L_020a21e4:
    add r9, r9, #0x1
    cmp r9, #0x3
    blt L_020a21bc
    cmp r3, #0x0
    bne L_020a2284
    mov r0, #0x1
    swpb r0, r0, [r8]
    mov r3, #0x1000
    ldr r2, [r8, #0x8]
    ldr r1, [r6, #0x0]
    mov r0, #0x0
    add r1, r2, r1
    str r1, [r8, #0x8]
    ldr r2, [r8, #0xc]
    ldr r1, [r6, #0x4]
    add r1, r2, r1
    str r1, [r8, #0xc]
    ldr r1, [r6, #0x8]
    ldr r2, [r8, #0x10]
    mov r6, #0x1000
    add r1, r2, r1
    str r1, [r8, #0x10]
    rsb r6, r6, #0x0
    mov r2, r0
L_020a2244:
    cmp r0, r4
    bne L_020a2264
    cmp r5, #0x0
    movne r7, r6
    moveq r7, r3
    add r1, r8, r0, lsl #0x2
    str r7, [r1, #0x14]
    b L_020a226c
L_020a2264:
    add r1, r8, r0, lsl #0x2
    str r2, [r1, #0x14]
L_020a226c:
    add r0, r0, #0x1
    cmp r0, #0x3
    blt L_020a2244
    add sp, sp, #0x24
    mov r0, #0x1
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
L_020a2284:
    add r4, r4, #0x1
    cmp r4, #0x3
    blt L_020a20dc
    mov r0, #0x0
    add sp, sp, #0x24
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, pc}
}
// clang-format on
