#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02077c00();
extern void func_02078adc();
extern void func_0208d4e8();
// clang-format off
asm void func_020a1548(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r5, r0
    cmp r1, #0x0
    ldmeqfd sp!, {r3, r4, r5, pc}
    ldrsb r0, [r5, #0x47]
    cmp r0, #0x0
    bne L_020a16e0
    ldr r0, [r5, #0x2c]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_020a15f4
L_020a1574:
    b L_020a1588
    b L_020a15ec
    b L_020a15f4
    b L_020a15b4
    b L_020a15e0
L_020a1588:
    ldrsh r0, [r5, #0x28]
    add r0, r0, #0x1
    strh r0, [r5, #0x28]
    ldrsh r1, [r5, #0x2a]
    ldrsh r0, [r5, #0x28]
    cmp r0, r1
    blt L_020a15f4
    strh r1, [r5, #0x28]
    mov r0, #0x1
    str r0, [r5, #0x2c]
    b L_020a15f4
L_020a15b4:
    ldrsh r0, [r5, #0x28]
    sub r0, r0, #0x1
    strh r0, [r5, #0x28]
    ldrsh r0, [r5, #0x28]
    cmp r0, #0x0
    bgt L_020a15f4
    mov r0, #0x0
    strh r0, [r5, #0x28]
    mov r0, #0x4
    str r0, [r5, #0x2c]
    b L_020a15f4
L_020a15e0:
    mov r0, #0x5
    str r0, [r5, #0x2c]
    b L_020a15f4
L_020a15ec:
    mov r0, #0x2
    str r0, [r5, #0x2c]
L_020a15f4:
    ldrb r0, [r5, #0x44]
    mov r4, #0x0
    sub r2, r4, #0x1
    cmp r0, #0x0
    ldrne r0, [r5, #0x20]
    cmpne r0, #0x0
    beq L_020a1618
    bl func_0208d4e8
    mov r2, r0
L_020a1618:
    mov r1, #0x0
    mov r0, #0x1
L_020a1620:
    cmp r1, r2
    orrne r4, r4, r0, lsl r1
    add r1, r1, #0x1
    cmp r1, #0x6
    blo L_020a1620
    ldr r1, [r5, #0x2c]
    mov r0, #0x1
    cmp r1, #0x0
    cmpne r1, #0x3
    movne r0, #0x0
    cmp r0, #0x0
    beq L_020a1698
    ldrsh r1, [r5, #0x2a]
    ldrsh r0, [r5, #0x28]
    movs r1, r1, lsl #0xc
    mov r0, r0, lsl #0xc
    beq L_020a1668
    bl func_02077c00
L_020a1668:
    add r0, r0, r0, lsl #0x4
    mov r2, r0, asr #0xc
    add r1, r5, #0x47
    swpb r0, r4, [r1]
    cmp r2, #0x10
    ldrb r0, [r5, #0x24]
    movgt r2, #0x10
    add r1, r5, #0x45
    cmp r0, #0x0
    rsbeq r2, r2, #0x0
    swpb r0, r2, [r1]
    b L_020a16e0
L_020a1698:
    cmp r1, #0x4
    bne L_020a16b8
    add r1, r5, #0x47
    swpb r0, r4, [r1]
    add r1, r5, #0x45
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_020a16e0
L_020a16b8:
    cmp r1, #0x1
    bne L_020a16e0
    add r1, r5, #0x47
    swpb r0, r4, [r1]
    add r1, r5, #0x45
    ldrb r0, [r5, #0x24]
    cmp r0, #0x0
    movne r0, #0x10
    mvneq r0, #0xf
    swpb r0, r0, [r1]
L_020a16e0:
    ldrsb r0, [r5, #0x48]
    cmp r0, #0x0
    bne L_020a1834
    ldr r0, [r5, #0x3c]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_020a177c
L_020a16fc:
    b L_020a1710
    b L_020a1774
    b L_020a177c
    b L_020a173c
    b L_020a1768
L_020a1710:
    ldrsh r0, [r5, #0x38]
    add r0, r0, #0x1
    strh r0, [r5, #0x38]
    ldrsh r1, [r5, #0x3a]
    ldrsh r0, [r5, #0x38]
    cmp r0, r1
    blt L_020a177c
    strh r1, [r5, #0x38]
    mov r0, #0x1
    str r0, [r5, #0x3c]
    b L_020a177c
L_020a173c:
    ldrsh r0, [r5, #0x38]
    sub r0, r0, #0x1
    strh r0, [r5, #0x38]
    ldrsh r0, [r5, #0x38]
    cmp r0, #0x0
    bgt L_020a177c
    mov r0, #0x0
    strh r0, [r5, #0x38]
    mov r0, #0x4
    str r0, [r5, #0x3c]
    b L_020a177c
L_020a1768:
    mov r0, #0x5
    str r0, [r5, #0x3c]
    b L_020a177c
L_020a1774:
    mov r0, #0x2
    str r0, [r5, #0x3c]
L_020a177c:
    ldr r1, [r5, #0x3c]
    mov r0, #0x1
    cmp r1, #0x0
    cmpne r1, #0x3
    movne r0, #0x0
    cmp r0, #0x0
    beq L_020a17e4
    ldrsh r1, [r5, #0x3a]
    ldrsh r0, [r5, #0x38]
    movs r1, r1, lsl #0xc
    mov r0, r0, lsl #0xc
    beq L_020a17b0
    bl func_02077c00
L_020a17b0:
    add r0, r0, r0, lsl #0x4
    mov r2, r0, asr #0xc
    add r1, r5, #0x48
    mov r0, #0x3f
    swpb r0, r0, [r1]
    cmp r2, #0x10
    ldrb r0, [r5, #0x34]
    movgt r2, #0x10
    add r1, r5, #0x46
    cmp r0, #0x0
    rsbeq r2, r2, #0x0
    swpb r0, r2, [r1]
    b L_020a1834
L_020a17e4:
    cmp r1, #0x4
    bne L_020a1808
    add r1, r5, #0x48
    mov r0, #0x3f
    swpb r0, r0, [r1]
    add r1, r5, #0x46
    mov r0, #0x0
    swpb r0, r0, [r1]
    b L_020a1834
L_020a1808:
    cmp r1, #0x1
    bne L_020a1834
    add r1, r5, #0x48
    mov r2, #0x3f
    swpb r0, r2, [r1]
    add r1, r5, #0x46
    ldrb r0, [r5, #0x34]
    cmp r0, #0x0
    movne r0, #0x10
    subeq r0, r2, #0x4f
    swpb r0, r0, [r1]
L_020a1834:
    ldrsb r1, [r5, #0x47]
    cmp r1, #0x0
    ble L_020a184c
    ldrsb r2, [r5, #0x45]
    ldr r0, =0x4000050
    bl func_02078adc
L_020a184c:
    ldrsb r1, [r5, #0x48]
    cmp r1, #0x0
    ble L_020a1864
    ldrsb r2, [r5, #0x46]
    ldr r0, =0x4001050
    bl func_02078adc
L_020a1864:
    add r1, r5, #0x47
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r5, #0x48
    swpb r0, r2, [r1]
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
