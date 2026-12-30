/* compiler: 2.0/sp2p2  */
/* func_02039da0 from blue-dragon-plus/src/auto/func_02039da0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_020c3d8c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8}
    ldr r3, [r0, #0x0]
    ldr r4, [r0, #0x4]
    ldrb r5, [r0, #0xb]
    ldrh r6, [r0, #0xc]
L_0203a398:
    cmp r4, #0x0
    ble L_0203a414
    tst r5, #0x80
    bne L_0203a3d0
L_0203a3a8:
    cmp r6, #0x0
    ble L_0203a3f8
    sub r6, r6, #0x1
    ldrb r7, [r1], #0x1
    sub r4, r4, #0x1
    swpb r8, r7, [r3]
    add r3, r3, #0x1
    subs r2, r2, #0x1
    beq L_0203a414
    b L_0203a3a8
L_0203a3d0:
    cmp r6, #0x0
    ble L_0203a3f8
    ldrb r7, [r1], #0x1
L_0203a3dc:
    sub r4, r4, #0x1
    swpb r8, r7, [r3]
    add r3, r3, #0x1
    subs r6, r6, #0x1
    bgt L_0203a3dc
    subs r2, r2, #0x1
    beq L_0203a414
L_0203a3f8:
    ldrb r5, [r1], #0x1
    and r6, r5, #0x7f
    tst r5, #0x80
    bne L_0203a408
    b L_0203a40c
L_0203a408:
    add r6, r6, #0x2
L_0203a40c:
    add r6, r6, #0x1
    subs r2, r2, #0x1
    bne L_0203a398
L_0203a414:
    str r3, [r0, #0x0]
    str r4, [r0, #0x4]
    strb r5, [r0, #0xb]
    strh r6, [r0, #0xc]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8}
    bx lr
}
// clang-format on
