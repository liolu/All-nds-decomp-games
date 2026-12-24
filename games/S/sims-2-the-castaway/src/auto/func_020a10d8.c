#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a1548();
// clang-format off
asm void func_020a10d8(void) {
    stmfd sp!, {r3, lr}
    cmp r1, #0x0
    cmpne r1, #0x2
    bne L_020a10fc
    cmp r2, #0x0
    moveq r3, #0x1
    movne r3, #0x0
    add ip, r0, #0x24
    swpb r3, r3, [ip]
L_020a10fc:
    sub r3, r1, #0x1
    cmp r3, #0x1
    bhi L_020a111c
    cmp r2, #0x0
    moveq ip, #0x1
    movne ip, #0x0
    add lr, r0, #0x34
    swpb ip, ip, [lr]
L_020a111c:
    ldrsh ip, [r0, #0x2a]
    cmp r1, #0x0
    mov lr, #0x2
    strh ip, [r0, #0x28]
    str lr, [r0, #0x2c]
    ldrsh ip, [r0, #0x3a]
    cmpne r1, #0x2
    strh ip, [r0, #0x38]
    str lr, [r0, #0x3c]
    bne L_020a1164
    add ip, r0, #0x47
    mov lr, #0x3f
    swpb r1, lr, [ip]
    cmp r2, #0x0
    subne r1, lr, #0x4f
    moveq r1, #0x10
    add ip, r0, #0x45
    swpb r1, r1, [ip]
L_020a1164:
    cmp r3, #0x1
    bhi L_020a118c
    add r3, r0, #0x48
    mov ip, #0x3f
    swpb r1, ip, [r3]
    cmp r2, #0x0
    subne r1, ip, #0x4f
    moveq r1, #0x10
    add r2, r0, #0x46
    swpb r1, r1, [r2]
L_020a118c:
    mov r1, #0x1
    bl func_020a1548
    ldmfd sp!, {r3, pc}
}
// clang-format on
