#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0203c1f4();
extern void func_0204397c();
extern void func_0205084c();
extern void func_02050b90();
extern void func_02050be8();
extern void func_02051490();
extern void func_02052740();
extern void func_0206440c();
extern void func_02064450();
extern void func_0206445c();
extern void func_0207265c();
extern void func_020726b0();
extern void func_0207272c();
extern void func_02072864();
extern void func_02087208();
extern void func_02088588();
extern void func_02088684();
extern void func_02088cb8();
extern void func_020a1884();
extern void func_020a694c();
extern void func_020a7c30();
extern void func_020a7c4c();
extern void func_020a7c90();
// clang-format off
asm void func_02043b34(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    str r0, [sp, #0xc]
    bl func_020a1884
    ldr r0, [sp, #0xc]
    add r0, r0, #0x2a00
    ldrsb r1, [r0, #0x5c]
    ldr r0, [sp, #0xc]
    bl func_0204397c
    mov r6, r0
    ldr r0, [sp, #0xc]
    mov r1, r6
    add r0, r0, #0x2000
    ldr r0, [r0, #0xa58]
    bl func_0207265c
    mov r10, r0
    cmp r10, #0x0
    mov r7, #0x0
    ble L_02043d0c
    ldr r0, [sp, #0xc]
    ldr r9, [sp, #0xc]
    add r0, r0, #0x9c
    add r8, r0, #0x3000
    mov r0, r9
    add r4, r0, #0x2000
    add r0, r4, #0x5d
    add r0, r0, #0xa00
    str r0, [sp, #0x18]
    mov r0, r9
    add r11, r0, #0x3000
    add r0, r0, #0x2a00
    str r0, [sp, #0x14]
    mvn r0, #0x0
    str r0, [sp, #0x10]
L_02043bbc:
    ldr r0, [r4, #0xa58]
    mov r1, r6
    mov r2, r7
    bl func_020726b0
    mov r5, r0
    mov r0, r8
    ldr r2, [r0, #0x0]
    mov r1, #0x1
    ldr r2, [r2, #0x18]
    blx r2
    mov r0, r5
    bl func_0206440c
    mov r1, r0
    mov r0, r8
    bl func_0205084c
    mov r0, r5
    bl func_0206445c
    ldr r2, [sp, #0x10]
    mov r1, r0
    mov r0, r8
    mov r3, r2
    bl func_02050be8
    mov r0, r5
    bl func_02064450
    ldr r1, [sp, #0x10]
    mov r0, r0, lsl #0x10
    mov r0, r0, asr #0x10
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x10]
    mov r2, r1
    str r0, [sp, #0x4]
    str r0, [sp, #0x8]
    mov r0, r8
    mov r3, r1
    bl func_02050b90
    mov r0, r8
    bl func_02051490
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    ldr r0, [sp, #0x14]
    ldrsb r0, [r0, #0x5c]
    sub r0, r0, #0x3
    mov r0, r0, lsl #0x18
    mov r0, r0, asr #0x18
    and r0, r0, #0xff
    cmp r0, #0x1
    bhi L_02043ca0
    ldr r0, [r4, #0xa58]
    mov r1, r6
    mov r2, r7
    bl func_0207272c
    add r1, r9, #0x3100
    ldrsb r1, [r1, #0x0]
    mov r2, #0x0
    bl func_0203c1f4
L_02043ca0:
    ldr r0, [r4, #0xa58]
    mov r1, r6
    mov r2, r7
    bl func_02072864
    cmp r0, #0x0
    beq L_02043cf8
    ldr r0, [sp, #0x18]
    swpb r1, r7, [r0]
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r1, [r0, #0x0]
    ldr r0, [r11, #0x448]
    bl func_020a7c30
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r1, [r0, #0x4]
    ldr r0, [r11, #0x448]
    bl func_020a7c4c
L_02043cf8:
    add r7, r7, #0x1
    cmp r7, r10
    add r8, r8, #0x84
    add r9, r9, #0x84
    blt L_02043bbc
L_02043d0c:
    cmp r10, #0x6
    bge L_02043d50
    ldr r0, [sp, #0xc]
    mov r4, #0x0
    add r0, r0, #0x9c
    add r1, r0, #0x3000
    mov r0, #0x84
    mla r5, r10, r0, r1
L_02043d2c:
    mov r0, r5
    ldr r2, [r0, #0x0]
    mov r1, r4
    ldr r2, [r2, #0x18]
    blx r2
    add r10, r10, #0x1
    cmp r10, #0x6
    add r5, r5, #0x84
    blt L_02043d2c
L_02043d50:
    ldr r0, [sp, #0xc]
    add r0, r0, #0x2a00
    ldrsb r0, [r0, #0x5c]
    cmp r0, #0x1
    bne L_02043e74
    ldr r0, [sp, #0xc]
    mov r1, #0x1
    add r0, r0, #0x3b4
    add r0, r0, #0x3000
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [sp, #0xc]
    mov r1, #0x1
    add r0, r0, #0x3000
    ldr r0, [r0, #0x444]
    bl func_020a7c90
    ldr r0, [sp, #0xc]
    mov r1, #0x5
    add r0, r0, #0x2000
    ldr r0, [r0, #0xa58]
    mov r4, #0x0
    bl func_0207265c
    cmp r0, #0x0
    addle sp, sp, #0x1c
    ldmlefd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [sp, #0xc]
    mov r6, #0x5
    add r5, r0, #0x2000
    mov r7, r6
L_02043dc8:
    ldr r0, [r5, #0xa58]
    mov r1, r7
    mov r2, r4
    bl func_02072864
    cmp r0, #0x0
    beq L_02043e54
    ldr r0, [sp, #0xc]
    cmp r4, #0x0
    add r0, r0, #0x2000
    add r0, r0, #0x5e
    add r1, r0, #0xa00
    swpb r0, r4, [r1]
    mov r0, r4, lsl #0xc
    ble L_02043e14
    bl func_02088684
    mov r1, r0
    mov r0, #0x3f000000
    bl func_02087208
    b L_02043e20
L_02043e14:
    bl func_02088684
    mov r1, #0x3f000000
    bl func_02088cb8
L_02043e20:
    bl func_02088588
    ldr r1, [sp, #0xc]
    add r2, r1, #0x3b4
    mov r1, r0
    add r0, r2, #0x3000
    bl func_02052740
    ldr r0, [sp, #0xc]
    mov r1, r4
    add r0, r0, #0x3000
    ldr r0, [r0, #0x444]
    bl func_020a694c
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02043e54:
    ldr r0, [r5, #0xa58]
    mov r1, r6
    add r4, r4, #0x1
    bl func_0207265c
    cmp r4, r0
    blt L_02043dc8
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
L_02043e74:
    ldr r0, [sp, #0xc]
    mov r1, #0x0
    add r0, r0, #0x3b4
    add r0, r0, #0x3000
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x18]
    blx r2
    ldr r0, [sp, #0xc]
    mov r1, #0x0
    add r0, r0, #0x3000
    ldr r0, [r0, #0x444]
    bl func_020a7c90
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
