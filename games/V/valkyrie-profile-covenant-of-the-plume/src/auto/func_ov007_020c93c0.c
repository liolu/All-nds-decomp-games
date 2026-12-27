/* compiler: 2.0/sp2p2 */
/* Video decoder, written in assembly. */
void func_ov007_020c7f7c(void);
void func_ov007_020c9d34(void);
void func_ov007_020c9d48(void);
void func_ov007_020cc624(void);
// clang-format off
asm void func_ov007_020c93c0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    ldr r1, [r0]
    mov r2, #0
    ldrh r3, [r1], #2
    mov r3, r3, lsl #0x10
    adds r3, r3, r3
    bhs L_020c94ec
    subs r2, r2, #1
    bllt func_ov007_020c9d34
    bl func_ov007_020c9d48
    cmp r6, #0
    ldrne r4, [r0, #0x3b4]
    addne r4, r4, r6
    blne func_ov007_020cc624
    ldr r11, [r0, #0x3c]
    str r11, [r0, #0x3b8]
    add r4, r0, #0x3c4
    mov r5, #0
    mov r6, #0
    ldr ip, [r0, #4]
    add ip, ip, #0x20
L_020c9414:
    stmia r4!, {r5, r6}
    subs ip, ip, #0x10
    bne L_020c9414
    mov r11, #0
    ldr ip, [r0, #8]
L_020c9428:
    str ip, [sp, #-4]!
    add r4, r0, #0x3c4
    ldr ip, [r0, #4]
L_020c9434:
    ldmia r4, {r5, r6, r7, r8, r9, r10}
    add r4, r4, #8
    cmp r5, r7
    movgt lr, r5
    movgt r5, r7
    movgt r7, lr
    cmp r7, r9
    movgt lr, r7
    movgt r7, r9
    movgt r9, lr
    cmp r5, r7
    movgt lr, r5
    movgt r5, r7
    movgt r7, lr
    cmp r6, r8
    movgt lr, r6
    movgt r6, r8
    movgt r8, lr
    cmp r8, r10
    movgt lr, r8
    movgt r8, r10
    movgt r10, lr
    cmp r6, r8
    movgt lr, r6
    movgt r6, r8
    movgt r8, lr
    add lr, r0, #0x3bc
    stmia lr, {r7, r8}
    mov r7, #0
    mov r8, #0
    stmia r4, {r7, r8}
    bl func_ov007_020c7f7c
    add r11, r11, #0x10
    subs ip, ip, #0x10
    bne L_020c9434
    ldr ip, [sp], #0x4
    ldr r10, [r0, #4]
    add r11, r11, #0x1000
    sub r11, r11, r10
    subs ip, ip, #0x10
    bne L_020c9428
    ldr r2, [r0]
    sub r0, r1, r2
    sub r0, r0, #2
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    bx lr
L_020c94ec:
    adds r3, r3, r3
    movhs r11, #1
    movlo r11, #0
    str r11, [r0, #0x48]
    adds r3, r3, r3
    ldrlo r11, [r0, #0x3c]
    ldrhs r11, [r0, #0x40]
    str r11, [r0, #0x3b8]
    subs r2, r2, #3
    bllt func_ov007_020c9d34
    mov r4, r3, lsr #0x1a
    mov r3, r3, lsl #6
    subs r2, r2, #6
    bllt func_ov007_020c9d34
    ldr r5, [r0, #0x3b4]
    cmp r5, r4
    blne func_ov007_020cc624
    mov r11, #0
    ldr ip, [r0, #8]
L_020c9538:
    str ip, [sp, #-4]!
    ldr ip, [r0, #4]
L_020c9540:
    adds r3, r3, r3
    addhs r4, pc, #0x14c
    addlo r4, pc, #0x84
    subs r2, r2, #1
    bllt func_ov007_020c9d34
    add lr, pc, #0
    bx r4
    add r11, r11, #0x10
    subs ip, ip, #0x10
    bne L_020c9540
    ldr ip, [sp], #0x4
    ldr r10, [r0, #4]
    add r11, r11, #0x1000
    sub r11, r11, r10
    subs ip, ip, #0x10
    bne L_020c9538
    ldr r2, [r0]
    sub r0, r1, r2
    sub r0, r0, #2
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, ip, lr}
    bx lr
}
// clang-format on
