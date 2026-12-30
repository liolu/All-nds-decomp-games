/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_021174f0(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02117530
    cmn ip, r3, lsl #0x1
    bhs L_02117554
L_02117504:
    orrs ip, r3, r1
    bmi L_02117518
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_02117518:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_02117530:
    beq L_0211753c
    movs ip, #0x1
    bx lr
L_0211753c:
    cmp r0, #0x0
    bls L_0211754c
    movs ip, #0x1
    bx lr
L_0211754c:
    cmn ip, r3, lsl #0x1
    blo L_02117504
L_02117554:
    beq L_02117560
    movs ip, #0x1
    bx lr
L_02117560:
    cmp r2, #0x0
    bls L_02117504
    movs ip, #0x1
    bx lr
    b L_02117504
}
// clang-format on
