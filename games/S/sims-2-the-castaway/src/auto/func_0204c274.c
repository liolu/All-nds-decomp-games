#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _ZN12CFontManager10setSpacingEii();
extern void func_0209060c();
extern void func_02090818();
extern void func_0209082c();
extern void func_02090838();
extern void func_0209084c();
extern void func_0209085c();
extern void func_02090968();
extern void func_02098b80();
extern void func_0209f044();
extern void func_020a1884();
extern char data_020d6048[];
// clang-format off
asm void func_0204c274(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, lr}
    sub sp, sp, #0x14
    mov r8, r0
    movs r6, r3
    add r3, r8, #0xdb
    swpb r0, r2, [r3]
    mov r7, r1
    ldrh r0, [r8, #0xd8]
    orrne r0, r0, #0x40
    biceq r0, r0, #0x40
    strh r0, [r8, #0xd8]
    add r0, r8, #0x5c
    bl func_0209082c
    ldr r0, [r8, #0xbc]
    ldr r3, [r8, #0xc0]
    mov r1, r0, lsr #0xc
    mov r0, r1, asr #0x4
    add r0, r1, r0, lsr #0x1b
    mov r2, r1, lsr #0x1f
    rsb r1, r2, r1, lsl #0x1b
    mov r4, r0, asr #0x5
    adds r0, r2, r1, ror #0x1b
    mov r3, r3, lsr #0xc
    mov r0, r3, asr #0x4
    mov r2, r3, lsr #0x1f
    add r0, r3, r0, lsr #0x1b
    rsb r1, r2, r3, lsl #0x1b
    addne r4, r4, #0x1
    mov r5, r0, asr #0x5
    adds r0, r2, r1, ror #0x1b
    ldrsb r1, [r8, #0xde]
    add r0, r8, #0x5c
    addne r5, r5, #0x1
    bl func_0209084c
    ldrsb r1, [r8, #0xda]
    add r0, r8, #0x5c
    bl func_02090838
    mov r1, r4
    mov r2, r5
    add r0, r8, #0x5c
    bl func_0209060c
    ldr r1, [r8, #0xc0]
    add r0, sp, #0x4
    mov r1, r1, lsr #0xc
    str r1, [sp, #0x0]
    ldr r3, [r8, #0xbc]
    mov r1, #0x0
    mov r2, r1
    mov r3, r3, lsr #0xc
    bl func_02098b80
    add r0, r8, #0x5c
    add r1, sp, #0x4
    bl func_0209085c
    ldr r2, [r8, #0xb4]
    ldr r1, [r8, #0xa0]
    ldr r3, [r8, #0xb8]
    add r1, r2, r1
    ldr r2, [r8, #0xa4]
    add r0, r8, #0x5c
    add r2, r3, r2
    bl func_02090818
    ldr r1, [r8, #0xa8]
    ldr r2, [r8, #0xac]
    add r0, r8, #0x5c
    bl _ZN12CFontManager10setSpacingEii
    ldr r1, [r8, #0xb0]
    cmp r1, #0x0
    bne L_0204c3b4
    cmp r6, #0x0
    beq L_0204c398
    bl func_020a1884
    ldr r1, [r0, #0x1c]
    b L_0204c3b4
L_0204c398:
    bl func_020a1884
    mov r4, r0
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    ldreq r1, [r4, #0x1c]
    ldrne r1, [r4, #0x18]
L_0204c3b4:
    mov r2, r7
    add r0, r8, #0x5c
    bl func_02090968
    add sp, sp, #0x14
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, pc}
}
// clang-format on
