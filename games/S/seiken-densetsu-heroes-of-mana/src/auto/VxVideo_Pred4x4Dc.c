/* Uses instructions the compiler never generates: written in assembly. */
extern void VxVideo_SumTop4();
extern void VxVideo_SumLeft4();
// clang-format off
asm void VxVideo_Pred4x4Dc(void) {
    stmfd sp!, {r6, r7, r8, lr}
    ldr r9, [r0, #-0x8]
    cmp r8, #0x0
    add r9, r9, r8
    moveq r6, #0x80
    beq L_01ff8ce4
    mov r6, #0x0
    mov r7, #0x1
    movs r10, r8, lsl #0x18
    blne VxVideo_SumLeft4
    movs r10, r8, lsr #0x8
    blne VxVideo_SumTop4
    mov r6, r6, lsr r7
L_01ff8ce4:
    orr r6, r6, r6, lsl #0x8
    orr r6, r6, r6, lsl #0x10
    str r6, [r9, #0x0]
    str r6, [r9, #0x100]
    str r6, [r9, #0x200]
    str r6, [r9, #0x300]
    ldmfd sp!, {r6, r7, r8, pc}
}
// clang-format on
