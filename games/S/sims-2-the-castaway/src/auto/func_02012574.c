#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020505e0();
extern void func_0205fb94();
extern void func_020997e0();
extern void func_020a28ac();
extern void func_020a2934();
extern void func_020a5c6c();
extern void func_020a7a94();
extern void func_020a9cf8();
extern char data_020b3850[];
extern char data_020b7c84[];
extern char data_020be2f0[];
extern char data_020c3f54[];
// clang-format off
asm void func_02012574(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r4, r0
    ldr r0, =0x4f4
    mov r10, r1
    mov r9, r2
    bl func_020997e0
    movs r7, r0
    beq L_02012760
    mov r1, r4
    mov r2, r10
    mov r3, r9
    bl func_020a5c6c
    ldr r3, =data_020b7c84
    mov r1, r4
    add r0, r7, #0x38
    mov r2, #0x0
    str r3, [r7, #0x0]
    bl func_020a9cf8
    mov r1, r4
    add r0, r7, #0xb4
    mov r2, #0x1
    bl func_020a9cf8
    add r1, r7, #0x130
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r0, r7, #0x3b4
    add r1, r7, #0x134
    mov r2, #0x28
    bl func_020a7a94
    add r0, r7, #0x3c0
    add r1, r7, #0x274
    mov r2, #0x28
    bl func_020a7a94
    add r0, r7, #0x3f0
    bl func_020505e0
    cmp r9, #0x0
    mov r8, #0x0
    str r8, [r7, #0x474]
    ldr r0, =data_020b3850
    sub r1, r8, #0x1
    ldr r3, [r0, #0x0]
    ldr r2, [r0, #0x4]
    mov r0, #0x96
    str r3, [r7, #0x478]
    str r2, [r7, #0x47c]
    str r8, [r7, #0x480]
    str r1, [r7, #0x484]
    str r1, [r7, #0x488]
    str r8, [r7, #0x48c]
    str r0, [r7, #0x4a0]
    add r0, r7, #0xa4
    add r1, r0, #0x400
    swpb r0, r8, [r1]
    add r0, r7, #0xc4
    add r1, r0, #0x400
    str r8, [r7, #0x4ac]
    str r8, [r7, #0x4b0]
    str r8, [r7, #0x4b4]
    str r8, [r7, #0x4b8]
    str r8, [r7, #0x4bc]
    str r8, [r7, #0x4c0]
    swpb r0, r8, [r1]
    add r0, r7, #0xc5
    add r1, r0, #0x400
    swpb r0, r8, [r1]
    mov r0, #0x2
    str r0, [r7, #0x4c8]
    ldr r0, =data_020be2f0
    str r8, [r0, #0x0]
    str r8, [r7, #0x4ec]
    str r8, [r7, #0x4f0]
    ble L_02012750
    ldr r4, =0xf89be826
    ldr r5, =0xe6884a5d
    ldr r11, =0xbf6ec11d
    mov r6, #0x1
L_020126a4:
    ldr r1, [r10, r8, lsl #0x3]
    cmp r1, r5
    bgt L_020126c8
    bge L_020126e8
    cmp r1, r11
    addeq r0, r10, r8, lsl #0x3
    ldreq r0, [r0, #0x4]
    streq r0, [r7, #0x4c0]
    b L_02012744
L_020126c8:
    cmp r1, r4
    bgt L_020126d8
    beq L_02012738
    b L_02012744
L_020126d8:
    ldr r0, =0x35c7a149
    cmp r1, r0
    beq L_02012714
    b L_02012744
L_020126e8:
    add r0, r10, r8, lsl #0x3
    ldr r1, [r0, #0x4]
    ldr r0, =0x458a04d
    cmp r1, r0
    bne L_02012744
    str r6, [r7, #0x4b0]
    bl func_020a2934
    mov r1, #0x2
    bl func_020a28ac
    str r0, [r7, #0x4f0]
    b L_02012744
L_02012714:
    add r0, r10, r8, lsl #0x3
    ldr r1, [r0, #0x4]
    ldr r0, =data_020c3f54
    bl func_0205fb94
    str r0, [r7, #0x4b4]
    ldr r1, [r0, #0x14]
    orr r1, r1, #0x4000
    str r1, [r0, #0x14]
    b L_02012744
L_02012738:
    add r0, r10, r8, lsl #0x3
    ldr r0, [r0, #0x4]
    str r0, [r7, #0x4bc]
L_02012744:
    add r8, r8, #0x1
    cmp r8, r9
    blt L_020126a4
L_02012750:
    bl func_020a2934
    mov r1, #0x2
    bl func_020a28ac
    str r0, [r7, #0x4ec]
L_02012760:
    mov r0, r7
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
