#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201cb1c();
extern void func_02090574();
extern void func_0209060c();
extern void func_02090684();
extern void func_02090818();
extern void func_0209082c();
extern void func_020a3fa8();
extern char data_020b8a1c[];
// clang-format off
asm void func_0201c934(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r9, r0
    ldr r0, [r9, #0x44]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r1, =data_020b8a1c
    add r0, r9, #0x64
    bl func_020a3fa8
    mov r6, r0
    ldr r0, [r9, #0x44]
    bl func_0209082c
    ldr r0, [r9, #0x24]
    mov r2, #0x3
    mov r1, r0, lsr #0x1
    cmp r0, r1, lsl #0x1
    ldr r0, [r9, #0x44]
    addhi r1, r1, #0x1
    bl func_0209060c
    ldr r0, [r9, #0x44]
    ldr r1, [r9, #0x1c]
    ldr r2, [r9, #0x20]
    bl func_02090818
    ldr r0, [r9, #0x44]
    mov r1, #0x2
    bl func_02090574
    ldr r0, [r9, #0x24]
    mov r7, #0x0
    cmp r0, #0x0
    beq L_0201ca38
    mov r8, r7
    mov r4, #0x1
    mov r11, r7
    mov r5, #0x2
    mov r10, r7
L_0201c9bc:
    cmp r7, #0x0
    bne L_0201c9e4
    mov r0, #0x0
    str r0, [sp, #0x0]
    mov r2, #0x0
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r3, r2
    bl func_02090684
    b L_0201ca24
L_0201c9e4:
    sub r0, r0, #0x1
    cmp r7, r0
    bne L_0201ca0c
    str r5, [sp, #0x0]
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r2, r8
    mov r3, r10
    bl func_02090684
    b L_0201ca24
L_0201ca0c:
    str r4, [sp, #0x0]
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r2, r8
    mov r3, r11
    bl func_02090684
L_0201ca24:
    ldr r0, [r9, #0x24]
    add r7, r7, #0x1
    cmp r7, r0
    add r8, r8, #0x10
    bne L_0201c9bc
L_0201ca38:
    ldr r1, [r9, #0x10]
    cmp r1, #0x0
    bne L_0201caf4
    ldr r1, [r9, #0x60]
    cmp r1, #0x3
    addls pc, pc, r1, lsl #0x2
    b L_0201caf4
L_0201ca54:
    b L_0201ca64
    b L_0201ca84
    b L_0201caa8
    b L_0201cad4
L_0201ca64:
    mov r0, #0x4
    str r0, [sp, #0x0]
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r2, #0x10
    mov r3, #0x0
    bl func_02090684
    b L_0201caf4
L_0201ca84:
    mov r1, #0x3
    str r1, [sp, #0x0]
    sub r2, r0, #0x2
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r2, r2, lsl #0x4
    mov r3, #0x0
    bl func_02090684
    b L_0201caf4
L_0201caa8:
    ldr r0, [r9, #0x4]
    mov r1, r6
    cmp r0, #0x0
    moveq r0, #0x5
    movne r0, #0x6
    str r0, [sp, #0x0]
    ldr r0, [r9, #0x44]
    mov r2, #0x10
    mov r3, #0x30
    bl func_02090684
    b L_0201caf4
L_0201cad4:
    mov r1, #0x6
    str r1, [sp, #0x0]
    sub r2, r0, #0x2
    ldr r0, [r9, #0x44]
    mov r1, r6
    mov r2, r2, lsl #0x4
    mov r3, #0x30
    bl func_02090684
L_0201caf4:
    ldr r0, [r9, #0x10]
    cmp r0, #0x1
    bne L_0201cb08
    mov r0, r9
    bl func_0201cb1c
L_0201cb08:
    add r1, r9, #0x8
    mov r0, #0x0
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
