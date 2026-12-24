#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0208c144();
// clang-format off
asm void func_020700b4(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r5, r1
    mov r6, r0
    mov r0, r5
    mov r4, r2
    bl func_0208c144
    mov r1, r0, asr #0x1
    cmp r1, #0x100
    ldmgtfd sp!, {r4, r5, r6, pc}
    cmp r1, #0x1
    ldmltfd sp!, {r4, r5, r6, pc}
    ldr r2, [r6, #0x14]
    mov r3, #0x0
    cmp r2, #0x0
    bls L_02070130
    ldr lr, [r6, #0x10]
    mov ip, lr
L_020700f8:
    ldr r0, [ip, #0x4]
    cmp r4, r0
    bne L_02070120
    mov r0, #0x14
    mul r1, r3, r0
    add r2, lr, #0x8
    ldr r0, [r2, r1]
    add r0, r0, #0x1
    str r0, [r2, r1]
    ldmfd sp!, {r4, r5, r6, pc}
L_02070120:
    add r3, r3, #0x1
    cmp r3, r2
    add ip, ip, #0x14
    blo L_020700f8
L_02070130:
    ldr r0, [r6, #0x18]
    cmp r2, r0
    ldmhsfd sp!, {r4, r5, r6, pc}
    ldr r0, [r5, #0x20]
    and r0, r0, #0x1c000000
    mov r0, r0, lsr #0x1a
    cmp r0, #0x7
    ldmeqfd sp!, {r4, r5, r6, pc}
    ldr r3, [r6, #0x14]
    mov r0, #0x14
    add r3, r3, #0x1
    str r3, [r6, #0x14]
    ldr ip, [r6, #0x10]
    ldr r3, =0xffff
    mla r0, r2, r0, ip
    str r4, [r0, #0x4]
    strh r3, [r0, #0xc]
    ldr ip, [r6, #0x18]
    mov r3, #0x0
    cmp ip, #0x0
    bls L_020701c0
    ldr r4, [r6, #0x8]
L_02070188:
    ldrb r2, [r4, #0x0]
    cmp r2, #0x0
    bne L_020701b0
    mov r2, r3, lsl #0x8
    strh r2, [r0, #0xc]
    ldr r2, [r6, #0x8]
    mov r4, #0x1
    add r3, r2, r3
    swpb r2, r4, [r3]
    b L_020701c0
L_020701b0:
    add r3, r3, #0x1
    cmp r3, ip
    add r4, r4, #0x1
    blo L_02070188
L_020701c0:
    mov r2, #0x1
    str r2, [r0, #0x8]
    strh r1, [r0, #0xe]
    str r5, [r0, #0x0]
    mov r1, #0x3
    str r1, [r0, #0x10]
    ldr r0, [r6, #0x20]
    add r0, r0, #0x1
    str r0, [r6, #0x20]
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
