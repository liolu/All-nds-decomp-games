#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02058298(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov lr, #0x0
    add r4, r0, #0x4
    add r1, r0, #0x48
    mvn r3, #0x0
    mov ip, lr
L_020582b0:
    mov r5, ip
    str ip, [r4, #0x40]
L_020582b8:
    str r3, [r4, r5, lsl #0x2]
    add r2, r4, r5, lsl #0x2
    add r5, r5, #0x1
    str lr, [r2, #0x20]
    cmp r5, #0x8
    blt L_020582b8
    add r4, r4, #0x44
    cmp r4, r1
    blo L_020582b0
    str lr, [r0, #0x50]
    add r2, r0, #0xfc
    swpb r1, r3, [r2]
    mov r2, #0x0
    str lr, [r0, #0x100]
    str lr, [r0, #0x104]
    str lr, [r0, #0x108]
    str lr, [r0, #0x10c]
    str lr, [r0, #0x110]
    str lr, [r0, #0x114]
L_02058304:
    add r1, r0, lr, lsl #0x2
    add lr, lr, #0x1
    str r2, [r1, #0x58]
    cmp lr, #0x29
    blt L_02058304
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
