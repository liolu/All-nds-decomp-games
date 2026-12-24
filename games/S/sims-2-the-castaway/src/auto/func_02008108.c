#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02002414();
extern void func_020081dc();
extern void func_0206478c();
extern void func_0206702c();
extern void func_02068494();
extern void func_02068580();
extern void func_020a1198();
extern void func_020a1220();
extern void func_020a1434();
extern void func_020a1884();
// clang-format off
asm void func_02008108(void) {
    stmfd sp!, {r3, r4, r5, r6, lr}
    sub sp, sp, #0x2c
    mov r6, r0
    ldr r0, [r6, #0x18]
    bl func_02002414
    ldrb r1, [r6, #0x30]
    mov r4, r0
    ldr r5, [r4, #0xc]
    cmp r1, #0x0
    bne L_02008168
    bl func_020a1884
    mov r1, #0x0
    mov r2, #0x10
    bl func_020a1434
    bl func_020a1884
    mov r1, #0x0
    mov r2, #0x1
    bl func_020a1198
    add r1, r6, #0x30
    mov r0, #0x1
    swpb r0, r0, [r1]
    add sp, sp, #0x2c
    mov r0, #0x0
    ldmfd sp!, {r3, r4, r5, r6, pc}
L_02008168:
    bl func_020a1884
    mov r1, #0x0
    mov r2, #0x1
    bl func_020a1220
    cmp r0, #0x0
    addeq sp, sp, #0x2c
    moveq r0, #0x0
    ldmeqfd sp!, {r3, r4, r5, r6, pc}
    mov r0, r5
    bl func_02068580
    mov r0, r4
    mvn r1, #0x0
    mov r2, #0x0
    bl func_0206702c
    add r0, sp, #0x0
    mov r1, r4
    bl func_020081dc
    add r1, sp, #0x0
    mov r0, r5
    bl func_02068494
    add r0, sp, #0x0
    bl func_0206478c
    bl func_020a1884
    mov r1, #0x0
    mov r2, r1
    bl func_020a1198
    mov r0, #0x1
    add sp, sp, #0x2c
    ldmfd sp!, {r3, r4, r5, r6, pc}
}
// clang-format on
