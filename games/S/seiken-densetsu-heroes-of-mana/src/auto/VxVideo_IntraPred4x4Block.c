/* compiler: 2.0/sp1p5 */
/* Hand-written assembly: registers outside the calling convention, shared epilogues. */
extern void VxVideo_ReadUE();
extern void VxVideo_RefillBits();
void VxVideo_IntraPred4x4RowLoop(void);
void VxVideo_IntraPred4x4ReadMode(void);
// clang-format off
asm void VxVideo_IntraPred4x4Block(void) {
    stmfd sp!, {r11, r12, lr}
    sub r11, pc, #48
    add r12, r0, #58
    ldr r8, [r0]
    mov r7, r5, lsr #2
}

asm void VxVideo_IntraPred4x4RowLoop(void) {
    mov r6, r4, lsr #2
}

asm void VxVideo_IntraPred4x4ReadMode(void) {
    ldrb r10, [r12, #-5]
    ldrb r9, [r12, #-1]
    cmp r10, r9
    movgt r10, r9
    cmp r10, #9
    moveq r10, #2
    adds r3, r3, r3
    bcc L_01ff8674
    sub r2, r2, #1
    strb r10, [r12], #1
    ldr r9, [r11, r10, lsl #2]
    add lr, pc, #36
    mov pc, r9
L_01ff8674:
    mov r9, r3, lsr #29
    mov r3, r3, lsl #3
    sub r2, r2, #4
    cmp r9, r10
    addge r9, r9, #1
    strb r9, [r12], #1
    ldr r9, [r11, r9, lsl #2]
    mov lr, pc
    mov pc, r9
}

asm void VxVideo_IntraPred4x4Next(void) {
    cmn r2, #12
    bllt VxVideo_RefillBits
    add r8, r8, #4
    subs r6, r6, #1
    bne VxVideo_IntraPred4x4ReadMode
    sub r12, r12, r4, lsr #2
    add r12, r12, #5
    sub r8, r8, r4
    add r8, r8, #1024
    subs r7, r7, #1
    bne VxVideo_IntraPred4x4RowLoop
    cmp r2, #0
    bllt VxVideo_RefillBits
    bl VxVideo_ReadUE
    sub r8, pc, #284
    ldr r8, [r8, r6, lsl #2]
    mov lr, pc
    mov pc, r8
}
// clang-format on
