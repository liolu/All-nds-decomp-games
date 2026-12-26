/* compiler: 2.0/sp2p2 */
/* Written in assembly: arguments in r3-r10. */
// clang-format off
asm void func_ov007_020c2f54(void) {
    cmp r8, #0x0
    beq L_020c2f6c
    mov ip, r8
L_020c2f60:
    strh r6, [r3], r10
    subs ip, ip, #0x1
    bne L_020c2f60
L_020c2f6c:
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    strh r6, [r3], r10
    strh r6, [r3], r10
    ldr r9, [r4], #0x4
    ldr r9, [r7, r9, lsl #0x2]
    strh r9, [r3], r10
    rsbs ip, r8, #0x3
    moveq pc, lr
L_020c3110:
    strh r6, [r3], r10
    subs ip, ip, #0x1
    bne L_020c3110
    mov pc, lr
}
// clang-format on
