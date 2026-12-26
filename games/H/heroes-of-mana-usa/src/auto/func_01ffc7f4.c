/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
extern void func_01ff8530();
void lbl_01ffc854(void);
void lbl_01ffc8c4(void);
// clang-format off
asm void func_01ffc7f4(void) {
    stmfd sp!, {r4, r5, r6, r11, r12, lr}
    bic r6, r11, #1
    bic r7, r12, #1
    ldr r8, [r0, #16]
    add r11, r11, r12, lsl #8
    add r12, r6, r7, lsl #7
    str r11, [r8]
    ands r4, r11, #1
    beq lbl_01ffc854
    b lbl_01ffc8c4
}

asm void func_01ffc81c(void) {
    stmfd sp!, {r4, r5, r6, r11, r12, lr}
    bl func_01ff8530
    add r11, r11, r6
    bl func_01ff8530
    add r12, r12, r6
    bic r6, r11, #1
    bic r7, r12, #1
    ldr r8, [r0, #16]
    add r11, r11, r12, lsl #8
    add r12, r6, r7, lsl #7
    str r11, [r8]
    ands r4, r11, #1
    beq lbl_01ffc854
    b lbl_01ffc8c4
}

asm void lbl_01ffc854(void) {
    ldr r4, [sp, #4]
    ldr r5, [r0, #-8]
    add r4, r4, r11
    ldr r9, [r0]
    ldr r11, [sp]
    add r4, r4, r9
    add r5, r5, r9
L_01ffc870:
    ldrh r6, [r4]
    add r4, r4, #256
    subs r11, r11, #1
    strh r6, [r5]
    add r5, r5, #256
    bne L_01ffc870
    ldr r4, [sp, #8]
    ldr r5, [r0, #-4]
    add r4, r4, r12
    ldr r9, [r0, #4]
    ldr r11, [sp], #12
    add r4, r4, r9
    add r5, r5, r9
    mov r11, r11, lsr #1
L_01ffc8a8:
    ldrh r6, [r4]
    add r4, r4, #256
    subs r11, r11, #1
    strh r6, [r5]
    add r5, r5, #256
    bne L_01ffc8a8
    ldmfd sp!, {r11, r12, pc}
}

asm void lbl_01ffc8c4(void) {
    ldr r4, [sp, #4]
    ldr r5, [r0, #-8]
    add r4, r4, r11
    ldr r9, [r0]
    ldr r11, [sp]
    add r4, r4, r9
    add r5, r5, r9
L_01ffc8e0:
    ldrb r6, [r4]
    ldrb r7, [r4, #1]
    add r4, r4, #256
    subs r11, r11, #1
    orr r6, r6, r7, lsl #8
    strh r6, [r5]
    add r5, r5, #256
    bne L_01ffc8e0
    ldr r4, [sp, #8]
    ldr r5, [r0, #-4]
    add r4, r4, r12
    ldr r9, [r0, #4]
    ldr r11, [sp], #12
    add r4, r4, r9
    add r5, r5, r9
    mov r11, r11, lsr #1
L_01ffc920:
    ldrh r6, [r4]
    add r4, r4, #256
    subs r11, r11, #1
    strh r6, [r5]
    add r5, r5, #256
    bne L_01ffc920
    ldmfd sp!, {r11, r12, pc}
}
// clang-format on
