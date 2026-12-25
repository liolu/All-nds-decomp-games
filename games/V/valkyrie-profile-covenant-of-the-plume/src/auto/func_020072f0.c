/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020072f0(void) {
    cmp r2, #0x0
    beq L_020072fc
    b L_02007300
L_020072fc:
    bx lr
L_02007300:
    tst r1, #0x1
    beq L_02007358
    ldrh ip, [r1, #-0x1]
    and ip, ip, #0xff
    tst r0, #0x1
    bne L_0200731c
    b L_02007320
L_0200731c:
    ldrh r3, [r0, #-0x1]
L_02007320:
    bne L_02007328
    b L_0200732c
L_02007328:
    mov r3, r3, lsr #0x8
L_0200732c:
    beq L_02007334
    b L_02007338
L_02007334:
    ldrh r3, [r0, #0x0]
L_02007338:
    orr r3, ip, r3, lsl #0x8
    strh r3, [r1, #-0x1]
    add r0, r0, #0x1
    add r1, r1, #0x1
    subs r2, r2, #0x1
    beq L_02007354
    b L_02007358
L_02007354:
    bx lr
L_02007358:
    eor ip, r1, r0
    tst ip, #0x1
    beq L_020073b4
    bic r0, r0, #0x1
    ldrh ip, [r0], #0x2
    mov r3, ip, lsr #0x8
    subs r2, r2, #0x2
    blo L_02007390
L_02007378:
    ldrh ip, [r0], #0x2
    orr ip, r3, ip, lsl #0x8
    strh ip, [r1], #0x2
    mov r3, ip, lsr #0x10
    subs r2, r2, #0x2
    bhs L_02007378
L_02007390:
    tst r2, #0x1
    beq L_0200739c
    b L_020073a0
L_0200739c:
    bx lr
L_020073a0:
    ldrh ip, [r1, #0x0]
    and ip, ip, #0xff00
    orr ip, ip, r3
    strh ip, [r1, #0x0]
    bx lr
L_020073b4:
    tst ip, #0x2
    beq L_020073e0
    bics r3, r2, #0x1
    beq L_02007444
    sub r2, r2, r3
    add ip, r3, r1
L_020073cc:
    ldrh r3, [r0], #0x2
    strh r3, [r1], #0x2
    cmp r1, ip
    blo L_020073cc
    b L_02007444
L_020073e0:
    cmp r2, #0x2
    blo L_02007444
    tst r1, #0x2
    beq L_02007408
    ldrh r3, [r0], #0x2
    strh r3, [r1], #0x2
    subs r2, r2, #0x2
    beq L_02007404
    b L_02007408
L_02007404:
    bx lr
L_02007408:
    bics r3, r2, #0x3
    beq L_02007428
    sub r2, r2, r3
    add ip, r3, r1
L_02007418:
    ldr r3, [r0], #0x4
    str r3, [r1], #0x4
    cmp r1, ip
    blo L_02007418
L_02007428:
    tst r2, #0x2
    bne L_02007434
    b L_02007438
L_02007434:
    ldrh r3, [r0], #0x2
L_02007438:
    bne L_02007440
    b L_02007444
L_02007440:
    strh r3, [r1], #0x2
L_02007444:
    tst r2, #0x1
    beq L_02007450
    b L_02007454
L_02007450:
    bx lr
L_02007454:
    ldrh r2, [r1, #0x0]
    ldrh r0, [r0, #0x0]
    and r2, r2, #0xff00
    and r0, r0, #0xff
    orr r0, r2, r0
    strh r0, [r1, #0x0]
    bx lr
}
// clang-format on
