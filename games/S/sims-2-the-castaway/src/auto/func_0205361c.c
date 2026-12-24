#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0205d154();
extern void func_0205f644();
extern void func_0205f698();
extern void func_0206b65c();
extern char data_020aef18[];
extern char data_020aef2c[];
extern char data_020c3f44[];
extern char data_020d6048[];
// clang-format off
asm void func_0205361c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x44
    mov r10, r0
    mov r9, r1
    ldr r6, =data_020aef18
    str r9, [r10, #0x0]
    ldmia r6!, {r0, r1, r2, r3}
    add r8, sp, #0x30
    stmia r8!, {r0, r1, r2, r3}
    ldr r0, [r6, #0x0]
    add r4, sp, #0x18
    ldr r5, =data_020aef2c
    str r0, [r8, #0x0]
    mov r7, #0x0
    mov r6, r4
    ldmia r5!, {r0, r1, r2, r3}
    stmia r4!, {r0, r1, r2, r3}
    ldmia r5, {r0, r1}
    stmia r4, {r0, r1}
    mov r8, r7
    mov r4, r7
    mov r5, #0x1
L_02053674:
    ldr r1, [r6, r8, lsl #0x2]
    mov r0, r9
    bl func_0205d154
    cmp r0, #0x0
    add r0, r10, r8
    movne r2, r5
    moveq r2, r4
    add r1, r0, #0x21
    add r8, r8, #0x1
    cmp r8, #0x6
    swpb r0, r2, [r1]
    blt L_02053674
    mov r4, #0x1
    mov r8, #0x0
    add r5, sp, #0x0
    mov r11, r4
    add r6, sp, #0x30
L_020536b8:
    ldr r1, [r6, r8, lsl #0x2]
    mov r0, r9
    bl func_0205d154
    cmp r0, #0x0
    beq L_0205372c
    mov r1, #0x0
    mov r2, r1
    b L_02053700
L_020536d8:
    ldr r3, [r5, r2, lsl #0x2]
    cmp r0, r3
    bne L_020536fc
    add r1, r10, r2
    ldrb r3, [r1, #0x1c]
    add ip, r1, #0x1c
    mov r1, r4
    add r3, r3, #0x1
    swpb r3, r3, [ip]
L_020536fc:
    add r2, r2, #0x1
L_02053700:
    cmp r2, r7
    bhs L_02053710
    cmp r1, #0x0
    beq L_020536d8
L_02053710:
    cmp r1, #0x0
    bne L_0205372c
    add r1, r10, r7
    add r2, r1, #0x1c
    swpb r1, r11, [r2]
    str r0, [r5, r7, lsl #0x2]
    add r7, r7, #0x1
L_0205372c:
    add r8, r8, #0x1
    cmp r8, #0x5
    blo L_020536b8
    cmp r7, #0x5
    bhs L_02053758
    mov r1, #0x0
    add r0, sp, #0x0
L_02053748:
    str r1, [r0, r7, lsl #0x2]
    add r7, r7, #0x1
    cmp r7, #0x5
    blo L_02053748
L_02053758:
    ldr r1, =0x3c8ac2d9
    mov r0, r9
    ldr r5, =data_020c3f44
    bl func_0205d154
    str r0, [sp, #0x14]
    mov r2, #0x0
    ldr r1, =0xe66202a7
    mov r0, r9
    str r2, [r10, #0x28]
    bl func_0205d154
    movs r4, r0
    beq L_020537bc
    mov r0, r5
    mov r1, r4
    bl func_0205f644
    mvn r1, #0x0
    cmp r0, r1
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_020537bc
    mov r0, r5
    mov r1, r4
    bl func_0205f698
    str r0, [r10, #0x28]
L_020537bc:
    ldr r1, =0xe3c88ec6
    mov r0, r9
    bl func_0205d154
    ldr r1, =data_020d6048
    mov r6, r0
    ldr r7, [r1, #0x4]
    mov r9, #0x0
    add r11, sp, #0x0
    mvn r4, #0x0
L_020537e0:
    ldr r8, [r11, r9, lsl #0x2]
    cmp r8, #0x0
    beq L_02053874
    mov r0, r5
    mov r1, r8
    bl func_0205f644
    cmp r0, r4
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_02053874
    mov r0, r5
    mov r1, r8
    bl func_0205f698
    cmp r8, r6
    add r1, r10, r9, lsl #0x2
    str r0, [r1, #0x4]
    bne L_02053838
    add r0, r10, r9
    add r1, r0, #0x21
    mov r0, #0x1
    swpb r0, r0, [r1]
L_02053838:
    add r8, r10, r9
    ldrb r0, [r8, #0x21]
    cmp r0, #0x0
    beq L_02053880
    add r1, r10, r9, lsl #0x2
    ldr r1, [r1, #0x4]
    mov r0, r7
    ldr r1, [r1, #0xc]
    bl func_0206b65c
    cmp r0, #0x0
    moveq r0, #0x1
    movne r0, #0x0
    add r1, r8, #0x21
    swpb r0, r0, [r1]
    b L_02053880
L_02053874:
    add r1, r10, r9, lsl #0x2
    mov r0, #0x0
    str r0, [r1, #0x4]
L_02053880:
    add r9, r9, #0x1
    cmp r9, #0x6
    blo L_020537e0
    mov r0, r10
    add sp, sp, #0x44
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
