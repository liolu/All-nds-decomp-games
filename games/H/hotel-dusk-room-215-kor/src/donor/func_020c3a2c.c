/* compiler: 2.0/sp2p2  */
/* func_02007d00 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_02007d00.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
// clang-format off
#pragma cplusplus off
#pragma cplusplus off
#pragma cplusplus off
asm void func_020c3a2c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    ldr r5, [r0], #0x4
    mov r2, r5, lsr #0x8
    mov r7, #0x0
    tst r5, #0xf
    bne L_do2
    b L_skip2
L_do2:
    mov r7, #0x1
L_skip2:
L_0200c258:
    cmp r2, #0x0
    ble L_0200c2d8
    ldrb lr, [r0], #0x1
    mov r4, #0x8
L_0200c268:
    subs r4, r4, #0x1
    blt L_0200c258
    tst lr, #0x80
    bne L_0200c28c
    ldrb r6, [r0], #0x1
    swpb r6, r6, [r1]
    add r1, r1, #0x1
    sub r2, r2, #0x1
    b L_0200c2c8
L_0200c28c:
    ldrb r5, [r0, #0x0]
    cmp r7, #0x0
    beq L_do3
    b L_skip3
L_do3:
    mov r6, #0x3
L_skip3:
    beq L_0200c29c
    tst r5, #0xe0
    bne L_do4
    b L_skip4
L_do4:
    mov r6, #0x1
L_skip4:
    bne L_0200c29c
    add r0, r0, #0x1
    and r6, r5, #0xf
    mov r6, r6, lsl #0x4
    tst r5, #0x10
    beq L_0200c298
    mov r6, r6, lsl #0x8
    ldrb r5, [r0], #0x1
    add r6, r6, r5, lsl #0x4
    add r6, r6, #0x100
L_0200c298:
    add r6, r6, #0x11
    ldrb r5, [r0, #0x0]
L_0200c29c:
    add r3, r6, r5, asr #0x4
    add r0, r0, #0x1
    and r5, r5, #0xf
    mov ip, r5, lsl #0x8
    ldrb r6, [r0], #0x1
    orr r5, r6, ip
    add ip, r5, #0x1
    sub r2, r2, r3
L_0200c2b4:
    ldrb r5, [r1, -ip]
    swpb r5, r5, [r1]
    add r1, r1, #0x1
    subs r3, r3, #0x1
    bgt L_0200c2b4
L_0200c2c8:
    cmp r2, #0x0
    bgt L_do1
    b L_skip1
L_do1:
    mov lr, lr, lsl #0x1
L_skip1:
    bgt L_0200c268
    b L_0200c258
L_0200c2d8:
    ldmfd sp!, {r4, r5, r6, r7, lr}
    bx lr
}
// clang-format on
