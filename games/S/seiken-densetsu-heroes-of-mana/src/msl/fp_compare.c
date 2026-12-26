#include "m2c.h"

// clang-format on

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void _dgr(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0202f2f0
    cmn ip, r3, lsl #0x1
    bhs L_0202f304
L_0202f290:
    orrs ip, r3, r1
    bmi L_0202f2c0
    cmp r1, r3
    cmpeq r0, r2
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_0202f2ac:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0202f2c0:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    msr cpsr_f, ip
    bxeq lr
    cmp r3, r1
    cmpeq r2, r0
    movhi r0, #0x1
    movls r0, #0x0
    bx lr
L_0202f2f0:
    bne L_0202f2ac
    cmp r0, #0x0
    bhi L_0202f2ac
    cmn ip, r3, lsl #0x1
    blo L_0202f290
L_0202f304:
    bne L_0202f2ac
    cmp r2, #0x0
    bhi L_0202f2ac
    b L_0202f290
}

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void _dleq(void) {
    mov ip, #0x200000
    cmn ip, r1, lsl #0x1
    bhs L_0202f394
    cmn ip, r3, lsl #0x1
    bhs L_0202f3a8
L_0202f328:
    orrs ip, r3, r1
    bmi L_0202f35c
    cmp r1, r3
    cmpeq r0, r2
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_0202f344:
    mov r0, #0x0
    mrs ip, cpsr
    bic ip, ip, #0x40000000
    orr ip, ip, #0x20000000
    msr cpsr_f, ip
    bx lr
L_0202f35c:
    orr ip, r0, ip, lsl #0x1
    orrs ip, ip, r2
    moveq r0, #0x1
    bne L_0202f380
    mrs ip, cpsr
    bic ip, ip, #0x20000000
    orr ip, ip, #0x40000000
    msr cpsr_f, ip
    bxeq lr
L_0202f380:
    cmp r3, r1
    cmpeq r2, r0
    movls r0, #0x1
    movhi r0, #0x0
    bx lr
L_0202f394:
    bne L_0202f344
    cmp r0, #0x0
    bhi L_0202f344
    cmn ip, r3, lsl #0x1
    blo L_0202f328
L_0202f3a8:
    bne L_0202f344
    cmp r2, #0x0
    bhi L_0202f344
    b L_0202f328
}
