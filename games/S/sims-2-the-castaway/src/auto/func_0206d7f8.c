#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201b964();
extern void func_0201c198();
extern void func_0201c2c4();
extern void func_0205cea0();
extern void func_0205dfac();
extern void func_0206d594();
extern void func_0206d5d0();
extern void func_0206e0d4();
extern void func_0209570c();
extern char data_020c4328[];
extern char data_020d61c0[];
// clang-format off
asm void func_0206d7f8(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    movs r9, r2
    mov r10, r0
    mov r11, r1
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r1, r9
    bl func_0206d5d0
    cmp r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    mov r0, r10
    mov r1, r9
    ldr r5, [r9, #0x28]
    mov r4, #0x0
    bl func_0206e0d4
    cmp r0, #0x0
    beq L_0206d858
    ldr r0, =0x9db
    add r1, r10, #0x17c
    str r0, [r10, #0x174]
    ldr r0, [r9, #0x2c]
    mov r4, #0x1
    str r0, [r10, #0x178]
    swpb r0, r4, [r1]
    b L_0206d888
L_0206d858:
    mov r0, r9
    bl func_0206d594
    cmp r0, #0x0
    beq L_0206d888
    mov r0, #0x9a0
    str r0, [r10, #0x174]
    ldr r0, [r9, #0x2c]
    add r1, r10, #0x17c
    str r0, [r10, #0x178]
    mov r0, r4
    swpb r0, r0, [r1]
    mov r4, #0x1
L_0206d888:
    ldr r0, [r5, #0x10]
    ldr r6, =data_020c4328
    mov r7, #0x0
    bl func_0209570c
    ldr r0, [r0, #0x8]
    cmp r0, #0x0
    ble L_0206d90c
    mov r0, #0xc
    mla r8, r4, r0, r10
L_0206d8ac:
    mov r0, r9
    mov r1, r7
    mov r2, r6
    bl func_0205dfac
    cmp r0, #0x0
    cmpne r4, #0xc
    beq L_0206d8f4
    mov r0, r5
    mov r1, r7
    bl func_0205cea0
    str r0, [r8, #0x174]
    add r0, r7, #0x2
    add r1, r8, #0x17c
    swpb r0, r0, [r1]
    add r4, r4, #0x1
    ldr r0, [r9, #0x2c]
    str r0, [r8, #0x178]
    add r8, r8, #0xc
L_0206d8f4:
    ldr r0, [r5, #0x10]
    add r7, r7, #0x1
    bl func_0209570c
    ldr r0, [r0, #0x8]
    cmp r7, r0
    blt L_0206d8ac
L_0206d90c:
    cmp r4, #0x0
    movle r0, #0x0
    strle r0, [r10, #0x20c]
    ldmlefd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, =data_020d61c0
    mov r2, r4
    ldr r4, [r0, #0x10]
    add r1, r10, #0x174
    mov r0, r4
    mov r3, #0x0
    bl func_0201b964
    mov r0, r4
    ldmia r11, {r1, r2}
    bl func_0201c2c4
    mov r0, r4
    bl func_0201c198
    mov r0, #0x3
    str r0, [r10, #0x20c]
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
