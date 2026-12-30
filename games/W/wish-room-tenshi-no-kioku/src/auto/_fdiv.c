/* compiler: 2.0/sp1p5 */
/* Metrowerks soft-float runtime, hand-written assembly in the original, same family as _ddiv */
// clang-format off
asm void _fdiv(void) {
    stmfd sp!, {lr}
    mov ip, #0xff
    ands r3, ip, r0, lsr #23
    cmpne r3, #0xff
    beq L_0201cf5c
    ands ip, ip, r1, lsr #23
    cmpne ip, #0xff
    beq L_0201cf98
    orr r1, r1, #0x800000
    orr r0, r0, #0x800000
    bic r2, r0, #0xff000000
    bic lr, r1, #0xff000000
L_0201cdb8:
    cmp r2, lr
    movlo r2, r2, lsl #1
    sublo r3, r3, #1
    teq r0, r1
    sub r0, pc, #0x94
    ldrb r1, [r0, lr, lsr #15]
    rsb lr, lr, #0
    mov r0, lr, asr #1
    mul r0, r1, r0
    add r0, r0, #0x80000000
    mov r0, r0, lsr #6
    mul r0, r1, r0
    mov r0, r0, lsr #0xe
    mul r1, lr, r0
    sub ip, r3, ip
    mov r1, r1, lsr #0xc
    mul r1, r0, r1
    mov r0, r0, lsl #0xe
    add r0, r0, r1, lsr #15
    umull r1, r0, r2, r0
    mov r3, r0
    orrmi r0, r0, #0x80000000
    adds ip, ip, #0x7e
    bmi L_0201d060
    cmp ip, #0xfe
    bge L_0201d114
    add r0, r0, ip, lsl #23
    mov ip, r1, lsr #0x1c
    cmp ip, #7
    beq L_0201cf3c
    add r0, r0, r1, lsr #31
    ldmfd sp!, {lr}
    bx lr
    dcd 0xfdfeffff
    dcd 0xf9fafbfc
    dcd 0xf5f6f7f8
    dcd 0xf1f2f3f4
    dcd 0xeeeff0f0
    dcd 0xeaebeced
    dcd 0xe7e8e9ea
    dcd 0xe4e5e6e6
    dcd 0xe1e2e2e3
    dcd 0xdedfdfe0
    dcd 0xdbdcdcdd
    dcd 0xd8d9d9da
    dcd 0xd5d6d7d7
    dcd 0xd2d3d4d4
    dcd 0xd0d0d1d2
    dcd 0xcdcececf
    dcd 0xcbcbcccc
    dcd 0xc8c9c9ca
    dcd 0xc6c6c7c8
    dcd 0xc3c4c5c5
    dcd 0xc1c2c2c3
    dcd 0xbfbfc0c0
    dcd 0xbdbdbebe
    dcd 0xbabbbcbc
    dcd 0xb8b9b9ba
    dcd 0xb6b7b7b8
    dcd 0xb4b5b5b6
    dcd 0xb2b3b3b4
    dcd 0xb0b1b1b2
    dcd 0xafafafb0
    dcd 0xadadaeae
    dcd 0xababacac
    dcd 0xa9aaaaaa
    dcd 0xa7a8a8a9
    dcd 0xa6a6a7a7
    dcd 0xa4a4a5a5
    dcd 0xa2a3a3a4
    dcd 0xa1a1a2a2
    dcd 0x9fa0a0a0
    dcd 0x9e9e9e9f
    dcd 0x9c9d9d9d
    dcd 0x9b9b9b9c
    dcd 0x999a9a9a
    dcd 0x98989999
    dcd 0x96979798
    dcd 0x95959696
    dcd 0x94949495
    dcd 0x92939393
    dcd 0x91919292
    dcd 0x90909191
    dcd 0x8f8f8f90
    dcd 0x8d8e8e8e
    dcd 0x8c8c8d8d
    dcd 0x8b8b8c8c
    dcd 0x8a8a8a8b
    dcd 0x8989898a
    dcd 0x88888888
    dcd 0x86878787
    dcd 0x85868686
    dcd 0x84858585
    dcd 0x83838484
    dcd 0x82828383
    dcd 0x81818282
    dcd 0x80808181
L_0201cf3c:
    mov r1, r3, lsl #1
    add r1, r1, #1
    rsb lr, lr, #0
    mul r1, lr, r1
    cmp r1, r2, lsl #24
    addmi r0, r0, #1
    ldmfd sp!, {lr}
    bx lr
L_0201cf5c:
    eor lr, r0, r1
    and lr, lr, #0x80000000
    cmp r3, #0
    beq L_0201cfb4
    movs r0, r0, lsl #9
    bne L_0201d0fc
    mov ip, r1, lsr #0x17
    mov r1, r1, lsl #9
    ands ip, ip, #0xff
    beq L_0201d0ec
    cmp ip, #0xff
    blt L_0201d0ec
    cmp r1, #0
    beq L_0201d108
    b L_0201d0e4
L_0201cf98:
    eor lr, r0, r1
    and lr, lr, #0x80000000
    cmp ip, #0
    beq L_0201d018
L_0201cfa8:
    movs r1, r1, lsl #9
    bne L_0201d0e4
    b L_0201d134
L_0201cfb4:
    movs r2, r0, lsl #9
    beq L_0201cfe8
    clz r3, r2
    movs r2, r2, lsl r3
    rsb r3, r3, #0
    mov r2, r2, lsr #8
    ands ip, ip, r1, lsr #23
    beq L_0201d040
    cmp ip, #0xff
    beq L_0201cfa8
    orr r1, r1, #0x800000
    bic lr, r1, #0xff000000
    b L_0201cdb8
L_0201cfe8:
    mov ip, r1, lsr #0x17
    mov r1, r1, lsl #9
    ands ip, ip, #0xff
    beq L_0201d00c
    cmp ip, #0xff
    blt L_0201d134
    cmp r1, #0
    beq L_0201d134
    b L_0201d0e4
L_0201d00c:
    cmp r1, #0
    beq L_0201d108
    b L_0201d134
L_0201d018:
    movs ip, r1, lsl #9
    beq L_0201d0ec
    mov lr, ip
    clz ip, lr
    movs lr, lr, lsl ip
    rsb ip, ip, #0
    mov lr, lr, lsr #8
    orr r0, r0, #0x800000
    bic r2, r0, #0xff000000
    b L_0201cdb8
L_0201d040:
    movs ip, r1, lsl #9
    beq L_0201d0ec
    mov lr, ip
    clz ip, lr
    movs lr, lr, lsl ip
    rsb ip, ip, #0
    mov lr, lr, lsr #8
    b L_0201cdb8
L_0201d060:
    and r0, r0, #0x80000000
    cmn ip, #0x18
    beq L_0201d0d4
    bmi L_0201d12c
    add r1, ip, #0x17
    mov r2, r2, lsl r1
    rsb ip, ip, #0
    mov r3, r3, lsr ip
    orr r0, r0, r3
    rsb lr, lr, #0
    mul r1, lr, r3
    cmp r1, r2
    ldmeqfd sp!, {lr}
    bxeq lr
    add r1, r1, lr
    cmp r1, r2
    beq L_0201d0c8
    addmi r0, r0, #1
    subpl r1, r1, lr
    add r1, lr, r1, lsl #1
    cmp r1, r2, lsl #1
    and r3, r0, #1
    addmi r0, r0, #1
    addeq r0, r0, r3
    ldmfd sp!, {lr}
    bx lr
L_0201d0c8:
    add r0, r0, #1
    ldmfd sp!, {lr}
    bx lr
L_0201d0d4:
    cmn r2, lr
    addne r0, r0, #1
    ldmfd sp!, {lr}
    bx lr
L_0201d0e4:
    mov r0, r1
    b L_0201d0fc
L_0201d0ec:
    mov r0, #0xff000000
    orr r0, lr, r0, lsr #1
    ldmfd sp!, {lr}
    bx lr
L_0201d0fc:
    mvn r0, #0x80000000
    ldmfd sp!, {lr}
    bx lr
L_0201d108:
    mvn r0, #0x80000000
    ldmfd sp!, {lr}
    bx lr
L_0201d114:
    tst r0, #0x80000000
    mov r0, #0xff000000
    movne r0, r0, asr #1
    moveq r0, r0, lsr #1
    ldmfd sp!, {lr}
    bx lr
L_0201d12c:
    ldmfd sp!, {lr}
    bx lr
L_0201d134:
    mov r0, lr
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
