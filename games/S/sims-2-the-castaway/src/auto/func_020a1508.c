#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_020a1508(void) {
    stmfd sp!, {r3, lr}
    cmp r1, #0x0
    cmpne r1, #0x2
    bne L_020a1528
    add lr, r0, #0x47
    swpb ip, r2, [lr]
    add lr, r0, #0x45
    swpb ip, r3, [lr]
L_020a1528:
    sub r1, r1, #0x1
    cmp r1, #0x1
    ldmhifd sp!, {r3, pc}
    add ip, r0, #0x47
    swpb r1, r2, [ip]
    add r1, r0, #0x45
    swpb r0, r3, [r1]
    ldmfd sp!, {r3, pc}
}
// clang-format on
