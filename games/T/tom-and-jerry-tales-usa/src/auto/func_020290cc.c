#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200167c();
extern void func_02003e5c();
extern void func_02014e7c();
extern void func_02016ef0();
extern void func_02022290();
extern void func_0202232c();
extern void func_020292ec();
extern void func_020306d4();
extern void func_0203fef4();
extern void func_0204006c();
extern void func_02040200();
extern void func_02043964();
extern void func_02043a88();
extern void func_02043fa8();
extern void func_02045d4c();
extern void func_0204f468();
extern char data_0206c4f8[];
extern char data_0206c500[];
extern char data_0206dd18[];
extern char data_02087e78[];
extern char data_02087e88[];
extern char data_02087eb0[];
// clang-format off
asm void func_020290cc(void) {
    stmfd sp!, {r3, r4, lr}
    sub sp, sp, #0x4
    bl func_02040200
    ldr r1, =data_02087e78
    mov r4, r0
    ldrb r0, [r1, #0x2]
    cmp r0, #0x0
    beq L_0202912c
    cmp r0, #0x1
    beq L_0202918c
    cmp r0, #0x2
    beq L_02029218
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
L_0202912c:
    bl func_020292ec
    ldr r0, =data_02087eb0
    bl func_02043964
    ldr r0, =data_02087eb0
    bl func_02043fa8
    mov r2, r0, lsl #0xc
    ldr r1, =data_02087e78
    ldr r0, =data_02087eb0
    str r2, [r1, #0xc]
    bl func_02043a88
    ldr r0, =data_02087e78
    mov r1, #0x0
    str r1, [r0, #0x4]
    bl func_02003e5c
    mov r0, #0x0
    mov r1, #0x10
    mov r2, #0x1
    bl func_02022290
    ldr r0, =data_02087e78
    mov r2, #0x1
    add r1, r0, #0x2
    swpb r0, r2, [r1]
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
L_0202918c:
    bl func_02016ef0
    bl func_02014e7c
    bl func_0200167c
    mov r0, #0x3
    bl func_020306d4
    cmp r0, #0x0
    beq L_020291c8
    ldr r0, =data_02087e78
    mov r3, #0x2
    add ip, r0, #0x2
    sub r0, r3, #0x12
    mov r1, #0x10
    mov r2, #0x3
    swpb r3, r3, [ip]
    bl func_02022290
L_020291c8:
    ldr r1, =data_02087e78
    ldr r0, =data_0206dd18
    ldr r2, [r1, #0xc]
    ldr r0, [r0, #0x0]
    sub r0, r2, r0
    str r0, [r1, #0xc]
    cmp r0, #0x0
    bgt L_0202920c
    mov r3, #0x2
    add ip, r1, #0x2
    sub r0, r3, #0x12
    swpb r3, r3, [ip]
    mov r1, #0x10
    mov r2, #0x3
    bl func_02022290
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
L_0202920c:
    bl func_02003e5c
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
L_02029218:
    mov r0, #0x3
    bl func_0202232c
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {r3, r4, pc}
    ldr r0, =data_02087eb0
    bl func_02045d4c
    ldr r0, =data_02087e78
    ldrb r1, [r0, #0x0]
    cmp r1, #0x0
    bne L_02029280
    ldrb r2, [r0, #0x1]
    ldr r0, =data_02087e88
    ldr r1, =data_0206c4f8
    str r2, [sp, #0x0]
    mov r2, #0x0
    mov r3, #0x6
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02087e88
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
L_02029280:
    cmp r1, #0x1
    addne sp, sp, #0x4
    ldmnefd sp!, {r3, r4, pc}
    ldr r0, =data_02087e88
    ldr r1, =data_0206c500
    mov r2, #0x2
    mov r3, #0x1
    bl func_0204f468
    ldr r0, [r4, #0x1c]
    ldr r2, =data_02087e88
    mov r1, #0x2
    bl func_0203fef4
    ldr r0, [r4, #0x18]
    bl func_0204006c
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, pc}
}
// clang-format on
