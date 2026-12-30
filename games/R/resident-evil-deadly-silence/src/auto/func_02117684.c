/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02117684(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_021176c8
    cmn ip, r3, lsl #0x1
    bhs L_021176f4
L_02117698:
    orrs ip, r3, r1
    bmi L_021176ac
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_021176ac:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_021176c8:
    beq L_021176d8
    mov ip, #0xff000000
    adds ip, ip, #0x10000000
    bx lr
L_021176d8:
    cmp r0, #0x0
    bls L_021176ec
    mov ip, #0xff000000
    adds ip, ip, #0x10000000
    bx lr
L_021176ec:
    cmn ip, r3, lsl #0x1
    blo L_02117698
L_021176f4:
    beq L_02117704
    mov ip, #0xff000000
    adds ip, ip, #0x10000000
    bx lr
L_02117704:
    cmp r2, #0x0
    bls L_02117698
    mov ip, #0xff000000
    adds ip, ip, #0x10000000
    bx lr
    b L_02117698
}
// clang-format on
