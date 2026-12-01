// profile: 2.0/sp1p5
#include "m2c.h"

/* Hand-written ITCM routine (config/asm_allowed.txt): no C form, kept as assembly. */
// clang-format off
asm void func_01ff8064(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11}
    ldrsh r10, [r1, #0x0]
    ldr r3, [r0, #0x0]
    ldr r8, [r0, #0x4]
    ldr r9, [r0, #0x8]
    smull r4, r5, r3, r10
    smull r6, r7, r8, r10
    smull r11, ip, r9, r10
    ldrsh r10, [r1, #0x2]
    ldr r3, [r0, #0xc]
    ldr r8, [r0, #0x10]
    ldr r9, [r0, #0x14]
    smlal r4, r5, r3, r10
    smlal r6, r7, r8, r10
    smlal r11, ip, r9, r10
    ldrsh r10, [r1, #0x4]
    ldr r3, [r0, #0x18]
    ldr r8, [r0, #0x1c]
    ldr r9, [r0, #0x20]
    smlal r4, r5, r3, r10
    smlal r6, r7, r8, r10
    smlal r11, ip, r9, r10
    mov r10, #0x2000
    ldr r3, [r0, #0x24]
    ldr r8, [r0, #0x28]
    ldr r9, [r0, #0x2c]
    smlal r4, r5, r3, r10
    smlal r6, r7, r8, r10
    smlal r11, ip, r9, r10
    mov r3, r4, lsr #0xd
    mov r8, r6, lsr #0xd
    mov r9, r11, lsr #0xd
    orr r3, r3, r5, lsl #0x13
    orr r8, r8, r7, lsl #0x13
    orr r9, r9, ip, lsl #0x13
    strh r3, [r2, #0x0]
    strh r8, [r2, #0x2]
    strh r9, [r2, #0x4]
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11}
    bx lr
}
// clang-format on
