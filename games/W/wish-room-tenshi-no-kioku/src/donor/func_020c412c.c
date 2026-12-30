/* compiler: 2.0/sp1p5  */
/* func_02039da0 from blue-dragon-plus/src/auto/func_02039da0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_020c412c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8}
    ldr r3, [r0, #0x0]
    ldr r4, [r0, #0x4]
    ldrb r5, [r0, #0xb]
    ldrh r6, [r0, #0xc]
L_02039e9c:
    cmp r4, #0x0
    ble L_02039f18
    tst r5, #0x80
    bne L_02039ed4
L_02039eac:
    cmp r6, #0x0
    ble L_02039efc
    sub r6, r6, #0x1
    ldrb r7, [r1], #0x1
    sub r4, r4, #0x1
    swpb r8, r7, [r3]
    add r3, r3, #0x1
    subs r2, r2, #0x1
    beq L_02039f18
    b L_02039eac
L_02039ed4:
    cmp r6, #0x0
    ble L_02039efc
    ldrb r7, [r1], #0x1
L_02039ee0:
    sub r4, r4, #0x1
    swpb r8, r7, [r3]
    add r3, r3, #0x1
    subs r6, r6, #0x1
    bgt L_02039ee0
    subs r2, r2, #0x1
    beq L_02039f18
L_02039efc:
    ldrb r5, [r1], #0x1
    and r6, r5, #0x7f
    tst r5, #0x80
    addne r6, r6, #0x2
    add r6, r6, #0x1
    subs r2, r2, #0x1
    bne L_02039e9c
L_02039f18:
    str r3, [r0, #0x0]
    str r4, [r0, #0x4]
    strb r5, [r0, #0xb]
    strh r6, [r0, #0xc]
    mov r0, r4
    ldmfd sp!, {r4, r5, r6, r7, r8}
    bx lr
}
// clang-format on
