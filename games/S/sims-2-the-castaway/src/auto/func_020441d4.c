#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02044028();
extern void func_0204eb74();
extern void func_0204eb7c();
extern void func_0204eb84();
extern void func_0204ebb0();
extern void func_020505e0();
extern void func_020507d8();
extern void func_02050be8();
extern void func_020516a4();
extern void func_020517a4();
extern void func_020517f8();
extern void func_020858cc();
extern void func_020997e0();
extern void func_020a1884();
extern void func_020a7a94();
extern void func_020a7aa4();
extern void func_020a7af0();
extern void func_020a7c30();
extern void func_020a7c60();
extern void func_020a9cf8();
extern void func_020a9d58();
extern void func_020a9fe0();
extern void func_020ab9d8();
extern char data_020b975c[];
extern char data_020b97a4[];
extern char data_020b97b0[];
extern char func_0204eb18[];
extern char func_0204eb70[];
extern char func_020a14ec[];
// clang-format off
asm void func_020441d4(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x200
    ldr r2, =data_020b975c
    mov r10, r0
    str r2, [r10, #0x0]
    mov r4, #0x0
    strh r4, [r10, #0x4]
    mov r0, #0x3c
    strh r0, [r10, #0x6]
    mov r3, #0x5
    ldr r0, =data_020b97b0
    str r3, [r10, #0x8]
    str r0, [r10, #0xc]
    str r4, [r10, #0x24]
    ldr r0, =data_020b97a4
    str r4, [r10, #0x28]
    str r0, [r10, #0xc]
    str r4, [r10, #0x2c]
    add r2, r10, #0x30
    swpb r0, r4, [r2]
    str r1, [r10, #0x34]
    str r1, [r10, #0x38]
    str r1, [r10, #0x3c]
    sub r0, r3, #0x6
    add r1, r10, #0x44
    str r0, [r10, #0x40]
    swpb r0, r4, [r1]
    str r4, [r10, #0x48]
    add r0, r10, #0x58
    str r4, [r10, #0x4c]
    bl func_020505e0
    add r0, r10, #0xe0
    bl func_020516a4
    ldr r1, =func_0204eb70
    ldr r3, =func_0204eb18
    str r1, [sp, #0x0]
    add r0, r10, #0x13c
    mov r1, #0x6
    mov r2, #0x28
    bl func_020858cc
    add r0, sp, #0x14
    add r1, sp, #0x110
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x7c
    bl func_020997e0
    movs r4, r0
    beq L_020442ac
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r4
    mov r2, #0x0
    bl func_020a9cf8
    mov r4, r0
L_020442ac:
    str r4, [r10, #0x54]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r10, #0x54]
    ldr r1, =0x9a8de0a8
    add r3, sp, #0x14
    bl func_020ab9d8
    ldr r0, [r10, #0x54]
    ldr r1, =func_020a14ec
    mov r2, #0x0
    bl func_020a9d58
    ldr r1, =0xc2f94842
    add r0, sp, #0x14
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x54]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r10, #0x58
    mov r2, #0x0
    bl func_020507d8
    mov r2, #0x1
    add r0, r10, #0x58
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    ldr r1, =0x4d1ce715
    add r0, sp, #0x14
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x54]
    mov r1, #0x2
    bl func_020a9fe0
    mov r1, #0x23000
    mov r4, r0
    rsb r1, r1, #0x0
    bl func_020a7c30
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r10, #0xe0
    ldr r3, [r0, #0x0]
    mov r1, #0x23000
    ldr r3, [r3, #0x14]
    rsb r1, r1, #0x0
    blx r3
    add r0, r10, #0xe0
    ldr r3, [r0, #0x0]
    mov r2, #0x23000
    ldr r1, =0xffeba000
    ldr r3, [r3, #0x20]
    rsb r2, r2, #0x0
    blx r3
    add r0, r10, #0xe0
    mov r1, #0x3
    bl func_020517a4
    mov r1, r4
    add r0, r10, #0xe0
    bl func_020517f8
    ldr r1, =0xa01737f8
    add r0, sp, #0x14
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r10, #0x54]
    mov r1, #0x4
    bl func_020a9fe0
    str r0, [r10, #0xdc]
    mov r1, r0
    add r0, r10, #0xe0
    bl func_020517f8
    ldr r1, =0xb0943cd7
    add r0, sp, #0x14
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x54]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r10, #0xe0
    bl func_020517f8
    add r0, sp, #0x14
    bl func_020a7aa4
    add r0, sp, #0x8
    add r1, sp, #0x20
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x7c
    bl func_020997e0
    movs r4, r0
    beq L_02044440
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r4
    mov r2, #0x1
    bl func_020a9cf8
    mov r4, r0
L_02044440:
    str r4, [r10, #0x50]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r10, #0x50]
    ldr r1, =0x2794b249
    add r3, sp, #0x8
    bl func_020ab9d8
    mov r8, #0x0
    ldr r11, =0x1f19df27
    ldr r4, =0xc56fae8c
    ldr r5, =0xe5f7d4a
    mov r9, r8
    add r7, r10, #0x13c
    add r6, sp, #0x8
L_02044478:
    mov r1, #0x1
    add r0, r7, r9
    bl func_0204eb74
    mov r0, r6
    add r1, r8, r11
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x50]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r7, r9
    bl func_0204eb84
    mov r0, r6
    add r1, r8, r4
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x50]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r7, r9
    bl func_0204ebb0
    mov r0, r6
    add r1, r8, r5
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x50]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r7, r9
    bl func_0204eb7c
    add r8, r8, #0x1
    add r9, r9, #0x28
    cmp r8, #0x6
    blt L_02044478
    add r0, r10, #0x1b4
    mov r1, #0x2
    bl func_0204eb74
    add r0, r10, #0x1dc
    mov r1, #0x2
    bl func_0204eb74
    add r0, r10, #0x204
    mov r1, #0x2
    bl func_0204eb74
    add r0, sp, #0x8
    bl func_020a7aa4
    mov r0, #0x1
    str r0, [sp, #0x0]
    mov r0, #0x8
    str r0, [sp, #0x4]
    add r0, r10, #0xc
    mov r1, #0x20
    mov r2, #0x10
    mov r3, #0x4
    bl func_02044028
    mov r0, r10
    add sp, sp, #0x200
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
