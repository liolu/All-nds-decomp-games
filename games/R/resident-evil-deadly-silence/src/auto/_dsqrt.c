/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* _dsqrt: soft-float double square root, one result bit per turn. */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void _dsqrt(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr r2, =0x7ff00000
    cmp r1, r2
    bhs L_021169a0
    movs ip, r1, lsr #0x14
    beq L_0211694c
    bic r1, r1, r2
    orr r1, r1, #0x100000
L_02116874:
    movs ip, ip, asr #0x1
    bhs L_02116888
    sub ip, ip, #0x1
    movs r0, r0, lsl #0x1
    adc r1, r1, r1
L_02116888:
    movs r3, r0, lsl #0x1
    adc r1, r1, r1
    mov r2, #0x0
    mov r4, #0x0
    mov lr, #0x200000
L_0211689c:
    add r6, r4, lr
    cmp r6, r1
    addle r4, r6, lr
    suble r1, r1, r6
    addle r2, r2, lr
    movs r3, r3, lsl #0x1
    adc r1, r1, r1
    movs lr, lr, lsr #0x1
    bne L_0211689c
    mov r0, #0x0
    mov r5, #0x0
    cmp r1, r4
    cmpeq r3, #0x80000000
    blo L_021168e4
    subs r3, r3, #0x80000000
    sbc r1, r1, r4
    add r4, r4, #0x1
    mov r0, #0x80000000
L_021168e4:
    movs r3, r3, lsl #0x1
    adc r1, r1, r1
    mov lr, #0x40000000
L_021168f0:
    add r6, r5, lr
    cmp r4, r1
    cmpeq r6, r3
    bhi L_02116910
    add r5, r6, lr
    subs r3, r3, r6
    sbc r1, r1, r4
    add r0, r0, lr
L_02116910:
    movs r3, r3, lsl #0x1
    adc r1, r1, r1
    movs lr, lr, lsr #0x1
    bne L_021168f0
    orrs r1, r1, r3
    biceq r0, r0, #0x1
    movs r1, r2, lsr #0x1
    movs r0, r0, rrx
    adcs r0, r0, #0x0
    adc r1, r1, #0x0
    add r1, r1, #0x20000000
    sub r1, r1, #0x100000
    add r1, r1, ip, lsl #0x14
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
L_0211694c:
    cmp r1, #0x0
    bne L_0211697c
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    mvn ip, #0x13
    clz r5, r0
    movs r0, r0, lsl r5
    sub ip, ip, r5
    mov r1, r0, lsr #0xb
    mov r0, r0, lsl #0x15
    b L_02116874
L_0211697c:
    clz r2, r1
    movs r1, r1, lsl r2
    rsb r2, r2, #0x2b
    mov r1, r1, lsr #0xb
    orr r1, r1, r0, lsr r2
    rsb r2, r2, #0x20
    mov r0, r0, lsl r2
    rsb ip, r2, #0x1
    b L_02116874
L_021169a0:
    tst r1, #0x80000000
    beq L_021169bc
    bics r3, r1, #0x80000000
    cmpeq r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    b L_021169c8
L_021169bc:
    orrs r2, r0, r1, lsl #0xc
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
L_021169c8:
    ldr r2, =0x7ff80000
    orr r1, r1, r2
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
