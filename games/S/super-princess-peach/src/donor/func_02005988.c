/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0203a43c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0203a43c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
extern u32 func_02007300();
extern u32 func_0200d010();
// clang-format off
asm void func_02005988(void)
{
    cmp r0, #0
    bxeq lr
    mov r3, #0x9e
    bmi L3a458
    clz r12, r0
    movs r0, r0, lsl ip
    sub r3, r3, r12
L3a458:
    ands r2, r0, #0xff
    add r0, r0, r0
    mov r0, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    stmdb sp!, {r0, r2, r3, ip, lr}
    bl func_0200d010
    mov r1, r0
    ldmia sp!, {r0, r2, r3, ip, lr}
    ldr r3, [r1]
    tst r3, #0x1000
    bne L3a554
    orr r3, r3, #0x10
    str r3, [r1]
    tst r3, #0x800000
    bxne lr
    tst r3, #0x400000
    bne L3a534
    tst r2, #0x80
    bxeq lr
    ands r1, r2, #0x7f
    andeqs r1, r0, #1
    addne r0, r0, #1
    bx lr
    ands r2, r0, #0x80000000
    rsbmi r0, r0, #0
    cmp r0, #0
    bxeq lr
    clz r3, r0
    movs r0, r0, lsl r3
    rsb r3, r3, #0x9e
    ands r1, r0, #0xff
    add r0, r0, r0
    orr r0, r2, r0, lsr #9
    orr r0, r0, r3, lsl #23
    bxeq lr
    stmdb sp!, {r0, r1, r2, r3, lr}
    bl func_0200d010
    mov r12, r0
    ldmia sp!, {r0, r1, r2, r3, lr}
    ldr r3, [r12]
    tst r3, #0x1000
    bne L3a568
    orr r3, r3, #0x10
    str r3, [r12]
    tst r3, #0x800000
    bne L3a53c
    tst r3, #0x400000
    bne L3a548
    tst r1, #0x80
    bxeq lr
    ands r3, r1, #0x7f
    andeqs r3, r0, #1
    addne r0, r0, #1
    bx lr
L3a534:
    add r0, r0, #1
    bx lr
L3a53c:
    tst r3, #0x400000
    addeq r0, r0, r2, lsr #31
    bx lr
L3a548:
    cmp r2, #0
    addpl r0, r0, #1
    bx lr
L3a554:
    stmdb sp!, {lr}
    ldr r1, =0x40000308
    bl func_02007300
    ldmia sp!, {lr}
    bx lr
L3a568:
    stmdb sp!, {lr}
    ldr r1, =0x40000208
    bl func_02007300
    ldmia sp!, {lr}
    bx lr
}
// clang-format on
