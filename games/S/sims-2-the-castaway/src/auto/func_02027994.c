#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204eb74();
extern void func_0204eb7c();
extern void func_0204eb84();
extern void func_0204ebb0();
extern void func_020505e0();
extern void func_020507d8();
extern void func_02050844();
extern void func_02050be8();
extern void func_02050c04();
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
extern char data_020b91b8[];
extern char func_0204eb18[];
extern char func_0204eb70[];
extern char func_02050758[];
extern char func_020a14ec[];
// clang-format off
asm void func_02027994(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1fc
    ldr r2, =data_020b91b8
    mov r10, r0
    str r2, [r10, #0x0]
    mov r4, #0x0
    strh r4, [r10, #0x4]
    mov r0, #0x3c
    mov r3, #0x5
    strh r0, [r10, #0x6]
    str r3, [r10, #0x8]
    str r4, [r10, #0xc]
    add r2, r10, #0x10
    swpb r0, r4, [r2]
    sub r2, r3, #0x6
    str r1, [r10, #0x14]
    str r1, [r10, #0x18]
    str r1, [r10, #0x1c]
    str r2, [r10, #0x20]
    str r4, [r10, #0x24]
    str r4, [r10, #0x28]
    add r0, r10, #0x38
    str r2, [r10, #0x2c]
    bl func_020505e0
    add r0, r10, #0xbc
    bl func_020516a4
    ldr r1, =func_02050758
    ldr r3, =func_020505e0
    str r1, [sp, #0x0]
    add r0, r10, #0x118
    mov r1, #0x8
    mov r2, #0x84
    bl func_020858cc
    ldr r1, =func_0204eb70
    add r0, r10, #0x138
    str r1, [sp, #0x0]
    ldr r3, =func_0204eb18
    add r0, r0, #0x400
    mov r1, #0x6
    mov r2, #0x28
    bl func_020858cc
    add r0, r10, #0x228
    mov r2, r4
    add r1, r0, #0x400
    swpb r0, r2, [r1]
    add r1, sp, #0x10c
    str r2, [r10, #0x62c]
    add r0, sp, #0x10
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x7c
    bl func_020997e0
    movs r4, r0
    beq L_02027a84
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r4
    mov r2, #0x0
    bl func_020a9cf8
    mov r4, r0
L_02027a84:
    str r4, [r10, #0x34]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r10, #0x34]
    ldr r1, =0x6c236ef
    add r3, sp, #0x10
    bl func_020ab9d8
    ldr r0, [r10, #0x34]
    ldr r1, =func_020a14ec
    mov r2, #0x0
    bl func_020a9d58
    ldr r1, =0xc2f94842
    add r0, sp, #0x10
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x34]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r10, #0x38
    mov r2, #0x0
    bl func_020507d8
    ldr r1, =0x60bbd76
    add r0, sp, #0x10
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x34]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r10, #0x38
    bl func_02050844
    mov r2, #0x1
    add r0, r10, #0x38
    mov r1, #0x0
    sub r3, r2, #0x2
    bl func_02050be8
    mov r1, #0x0
    add r0, r10, #0x38
    sub r2, r1, #0x1
    mov r3, #0x2
    bl func_02050c04
    mov r6, #0x0
    mov r7, r6
    mov r8, #0x1
    mov r9, r6
    add r5, r10, #0x118
    add r11, sp, #0x10
    mvn r4, #0x0
L_02027b50:
    ldr r1, =0x14d9f436
    mov r0, r11
    add r1, r6, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x34]
    mov r1, #0xb
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, r7
    mov r2, #0x0
    bl func_020507d8
    add r0, r5, r7
    mov r1, #0x0
    mov r2, #0x1
    mov r3, r4
    bl func_02050be8
    add r0, r5, r7
    mov r1, r9
    mov r2, r4
    mov r3, r8
    bl func_02050c04
    ldr r1, =0x18d3d038
    mov r0, r11
    add r1, r6, r1
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x34]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r5, r7
    bl func_02050844
    add r6, r6, #0x1
    add r7, r7, #0x84
    add r8, r8, #0x2
    add r9, r9, #0x2
    cmp r6, #0x8
    blt L_02027b50
    ldr r1, =0x4d1ce715
    add r0, sp, #0x10
    bl func_020a7af0
    mov r1, r0, lsl #0x10
    mov r2, r1, lsr #0x10
    ldr r0, [r10, #0x34]
    mov r1, #0x2
    bl func_020a9fe0
    mov r1, #0x23000
    mov r4, r0
    rsb r1, r1, #0x0
    bl func_020a7c30
    mov r0, r4
    bl func_020a7c60
    mov r2, r0
    add r0, r10, #0xbc
    ldr r3, [r0, #0x0]
    mov r1, #0x23000
    ldr r3, [r3, #0x14]
    rsb r1, r1, #0x0
    blx r3
    add r0, r10, #0xbc
    mov r1, #0x1
    bl func_020517a4
    mov r1, r4
    add r0, r10, #0xbc
    bl func_020517f8
    add r0, sp, #0x10
    bl func_020a7aa4
    add r0, sp, #0x4
    add r1, sp, #0x1c
    mov r2, #0x1e
    bl func_020a7a94
    mov r0, #0x7c
    bl func_020997e0
    movs r4, r0
    beq L_02027ca0
    bl func_020a1884
    ldr r1, [r0, #0x14]
    mov r0, r4
    mov r2, #0x1
    bl func_020a9cf8
    mov r4, r0
L_02027ca0:
    str r4, [r10, #0x30]
    bl func_020a1884
    ldr r0, [r0, #0x14]
    ldr r2, [r10, #0x30]
    ldr r1, =0x2794b249
    add r3, sp, #0x4
    bl func_020ab9d8
    mov r8, #0x0
    add r0, r10, #0x138
    ldr r11, =0x1f19df27
    ldr r4, =0xc56fae8c
    ldr r5, =0xe5f7d4a
    mov r9, r8
    add r7, r0, #0x400
    add r6, sp, #0x4
L_02027cdc:
    mov r1, #0x1
    add r0, r7, r9
    bl func_0204eb74
    mov r0, r6
    add r1, r8, r11
    bl func_020a7af0
    mov r0, r0, lsl #0x10
    mov r2, r0, lsr #0x10
    ldr r0, [r10, #0x30]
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
    ldr r0, [r10, #0x30]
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
    ldr r0, [r10, #0x30]
    mov r1, #0x1
    bl func_020a9fe0
    mov r1, r0
    add r0, r7, r9
    bl func_0204eb7c
    add r8, r8, #0x1
    add r9, r9, #0x28
    cmp r8, #0x6
    blt L_02027cdc
    add r0, sp, #0x4
    bl func_020a7aa4
    mov r0, r10
    add sp, sp, #0x1fc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
