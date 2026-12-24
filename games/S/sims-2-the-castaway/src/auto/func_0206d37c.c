#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02054798();
extern void func_020547a8();
extern void func_02054d34();
extern void func_02054d64();
extern void func_0205cea0();
extern void func_0205f698();
extern void func_0206751c();
extern void func_0209593c();
extern char data_020bfc1c[];
extern char data_020c3f44[];
extern char data_020c4328[];
// clang-format off
asm void func_0206d37c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x10
    mov r5, r1
    ldr r1, [r5, #0x0]
    mov r10, r0
    and r0, r1, #0xc000
    mov r9, r2
    cmp r0, #0x8000
    bne L_0206d3dc
    ldr r2, [r9, #0x0]
    mov r0, #0xc
    mla r1, r2, r0, r10
    ldr r3, =0xb0c
    mov r2, #0x1
    str r3, [r1, #0x174]
    ldr r1, [r9, #0x0]
    add sp, sp, #0x10
    mla r0, r1, r0, r10
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [r9, #0x0]
    add r0, r0, #0x1
    str r0, [r9, #0x0]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_0206d3dc:
    cmp r0, #0x4000
    cmpne r0, #0xc000
    addne sp, sp, #0x10
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, =data_020c4328
    mov r1, #0x20
    bl func_0206751c
    cmp r0, #0x0
    beq L_0206d434
    ldr r2, [r9, #0x0]
    mov r0, #0xc
    mla r1, r2, r0, r10
    mov r2, #0x1e
    str r2, [r1, #0x174]
    ldr r1, [r9, #0x0]
    mov r2, #0x4
    mla r0, r1, r0, r10
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [r9, #0x0]
    add r0, r0, #0x1
    str r0, [r9, #0x0]
L_0206d434:
    ldr r0, =data_020c3f44
    ldr r1, =0xab8dd75e
    ldr r4, =data_020bfc1c
    bl func_0205f698
    mov r1, r0
    mov r0, r4
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_0206d49c
    ldr r2, [r9, #0x0]
    mov r0, #0xc
    mla r1, r2, r0, r10
    ldr r3, =0xc94
    mov r2, #0x2
    str r3, [r1, #0x174]
    ldr r1, [r9, #0x0]
    mla r0, r1, r0, r10
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [r9, #0x0]
    add r0, r0, #0x1
    str r0, [r9, #0x0]
L_0206d49c:
    ldr r0, [r5, #0x0]
    and r0, r0, #0xc000
    cmp r0, #0xc000
    addne sp, sp, #0x10
    ldmnefd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r1, =0x9f2c933a
    add r0, sp, #0x4
    str r1, [sp, #0xc]
    bl func_02054798
    mov r3, #0x1
    add r1, sp, #0x4
    add r2, sp, #0xc
    mov r0, r4
    str r3, [sp, #0x0]
    bl func_02054d34
    ldr r8, [sp, #0x4]
    cmp r8, #0x0
    beq L_0206d564
    mov r11, #0xc
    mov r7, #0x3
    mov r4, r11
    mov r5, r11
    mvn r6, #0x0
L_0206d4f8:
    ldr r0, [r8, #0x0]
    ldr r1, =0xef2746ec
    ldr r0, [r0, #0x10]
    bl func_0209593c
    mov r1, r0
    cmp r1, r6
    beq L_0206d558
    ldr r0, [r8, #0x0]
    bl func_0205cea0
    ldr r2, [r9, #0x0]
    mla r1, r2, r11, r10
    str r0, [r1, #0x174]
    ldr r1, [r9, #0x0]
    mla r0, r1, r4, r10
    add r1, r0, #0x17c
    swpb r0, r7, [r1]
    ldr r1, [r9, #0x0]
    ldr r2, [r8, #0x0]
    mla r0, r1, r5, r10
    ldr r1, [r2, #0xc]
    str r1, [r0, #0x178]
    ldr r0, [r9, #0x0]
    add r0, r0, #0x1
    str r0, [r9, #0x0]
L_0206d558:
    ldr r8, [r8, #0xc]
    cmp r8, #0x0
    bne L_0206d4f8
L_0206d564:
    add r0, sp, #0x4
    bl func_020547a8
    add sp, sp, #0x10
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
