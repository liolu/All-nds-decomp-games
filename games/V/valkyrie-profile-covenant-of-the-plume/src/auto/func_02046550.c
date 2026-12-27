/* compiler: 2.0/sp1p5 */
/* CRI ADX / MPA synthesis filter, hand-written assembly: two halfwords loaded per ldr and used by smlabb / smlatt */
// clang-format off
asm void func_02046550(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    add r3, r2, #0x20
    add r4, r2, #0x60
    str r3, [sp, #4]
    str r1, [sp, #8]
    add r11, r2, #0x40
    add r3, r2, #0x42
    str r4, [sp]
    add ip, r2, #0x7e
    mov lr, #0x10
L_0204657c:
    ldr r4, [r0]
    ldr r5, [r1]
    ldmib r0, {r6, r8}
    smulbb r10, r4, r5
    smlatt r10, r4, r5, r10
    ldmib r1, {r7, r9}
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r4, [r0, #0xc]
    ldr r5, [r1, #0xc]
    ldr r6, [r0, #0x10]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x10]
    ldr r8, [r0, #0x14]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x14]
    ldr r4, [r0, #0x18]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x18]
    ldr r6, [r0, #0x1c]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x1c]
    ldr r8, [r0, #0x20]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x20]
    ldr r4, [r0, #0x24]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x24]
    ldr r6, [r0, #0x28]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x28]
    ldr r8, [r0, #0x2c]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x2c]
    ldr r4, [r0, #0x30]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x30]
    ldr r6, [r0, #0x34]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x34]
    ldr r8, [r0, #0x38]
    smlabb r10, r6, r7, r10
    ldr r9, [r1, #0x38]
    smlatt r10, r6, r7, r10
    smlabb r10, r8, r9, r10
    ldr r5, [r1, #0x3c]
    ldr r4, [r0, #0x3c]
    smlatt r10, r8, r9, r10
    smlabb r10, r4, r5, r10
    smlatt r4, r4, r5, r10
    mov r4, r4, asr #0xc
    strh r4, [r2], #2
    rsb r4, r4, #0
    strh r4, [r11], #-2
    add r1, r1, #0x40
    subs lr, lr, #1
    bne L_0204657c
    ldr r1, [sp, #4]
    mov r2, #0
    strh r2, [r1]
    ldr r1, [sp, #8]
    mov lr, #0xf
    add r1, r1, #0x840
L_020466a8:
    ldr r4, [r0]
    ldr r5, [r1]
    ldr r7, [r1, #4]
    smulbb r10, r4, r5
    smlatt r10, r4, r5, r10
    ldmib r0, {r6, r8}
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #8]
    ldr r4, [r0, #0xc]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0xc]
    ldr r6, [r0, #0x10]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x10]
    ldr r8, [r0, #0x14]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x14]
    ldr r4, [r0, #0x18]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x18]
    ldr r6, [r0, #0x1c]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x1c]
    ldr r8, [r0, #0x20]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x20]
    ldr r4, [r0, #0x24]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x24]
    ldr r6, [r0, #0x28]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x28]
    ldr r8, [r0, #0x2c]
    smlabb r10, r6, r7, r10
    smlatt r10, r6, r7, r10
    ldr r9, [r1, #0x2c]
    ldr r4, [r0, #0x30]
    smlabb r10, r8, r9, r10
    smlatt r10, r8, r9, r10
    ldr r5, [r1, #0x30]
    ldr r6, [r0, #0x34]
    smlabb r10, r4, r5, r10
    smlatt r10, r4, r5, r10
    ldr r7, [r1, #0x34]
    ldr r8, [r0, #0x38]
    smlabb r10, r6, r7, r10
    ldr r9, [r1, #0x38]
    smlatt r10, r6, r7, r10
    smlabb r10, r8, r9, r10
    ldr r5, [r1, #0x3c]
    ldr r4, [r0, #0x3c]
    smlatt r10, r8, r9, r10
    smlabb r10, r4, r5, r10
    smlatt r4, r4, r5, r10
    mov r2, r4, lsl #4
    mov r2, r2, asr #0x10
    strh r2, [r3], #2
    strh r2, [ip], #-2
    add r1, r1, #0x40
    subs lr, lr, #1
    bne L_020466a8
    ldrsh r4, [r0]
    ldrsh r3, [r0, #2]
    ldrsh r1, [r0, #4]
    ldrsh r2, [r0, #6]
    add r3, r4, r3
    add r3, r3, r1
    ldrsh r1, [r0, #8]
    add r3, r3, r2
    ldrsh r2, [r0, #0xa]
    add r3, r3, r1
    ldrsh r1, [r0, #0xc]
    add r3, r3, r2
    ldrsh r2, [r0, #0xe]
    add r3, r3, r1
    ldrsh r1, [r0, #0x10]
    add r3, r3, r2
    ldrsh r2, [r0, #0x12]
    add r3, r3, r1
    ldrsh r1, [r0, #0x14]
    add r3, r3, r2
    ldrsh r2, [r0, #0x16]
    add r3, r3, r1
    ldrsh r1, [r0, #0x18]
    add r3, r3, r2
    ldrsh r2, [r0, #0x1a]
    add r3, r3, r1
    ldrsh r1, [r0, #0x1c]
    add r3, r3, r2
    ldrsh r2, [r0, #0x1e]
    add r3, r3, r1
    ldrsh r1, [r0, #0x20]
    add r2, r3, r2
    add r0, r0, #0x20
    add r4, r2, r1
    ldrsh r3, [r0, #2]
    ldrsh r1, [r0, #4]
    ldrsh r2, [r0, #6]
    add r3, r4, r3
    add r3, r3, r1
    ldrsh r1, [r0, #8]
    add r3, r3, r2
    ldrsh r2, [r0, #0xa]
    add r3, r3, r1
    ldrsh r1, [r0, #0xc]
    add r3, r3, r2
    ldrsh r2, [r0, #0xe]
    add r3, r3, r1
    ldrsh r1, [r0, #0x10]
    add r3, r3, r2
    ldrsh r2, [r0, #0x12]
    add r3, r3, r1
    ldrsh r1, [r0, #0x14]
    add r3, r3, r2
    ldrsh r2, [r0, #0x16]
    add r3, r3, r1
    ldrsh r1, [r0, #0x18]
    add r3, r3, r2
    ldrsh r2, [r0, #0x1a]
    add r3, r3, r1
    ldrsh r1, [r0, #0x1c]
    add r2, r3, r2
    ldrsh r0, [r0, #0x1e]
    add r1, r2, r1
    add r0, r1, r0
    rsb r1, r0, #0
    ldr r0, [sp]
    strh r1, [r0]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
