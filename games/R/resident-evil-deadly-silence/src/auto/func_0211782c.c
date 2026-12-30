/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0211782c(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_02117870
    cmn ip, r3, lsl #0x1
    bhs L_0211789c
L_02117840:
    orrs ip, r3, r1
    bmi L_02117854
    cmp r1, r3
    cmpeq r0, r2
    bx lr
L_02117854:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    cmpeq r1, r1
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    bx lr
L_02117870:
    beq L_02117880
    mov ip, #0x0
    adds ip, ip, #0x0
    bx lr
L_02117880:
    cmp r0, #0x0
    bls L_02117894
    mov ip, #0x0
    adds ip, ip, #0x0
    bx lr
L_02117894:
    cmn ip, r3, lsl #0x1
    blo L_02117840
L_0211789c:
    beq L_021178ac
    mov ip, #0x0
    adds ip, ip, #0x0
    bx lr
L_021178ac:
    cmp r2, #0x0
    bls L_02117840
    mov ip, #0x0
    adds ip, ip, #0x0
    bx lr
    b L_02117840
}
// clang-format on
