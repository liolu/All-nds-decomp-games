#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020023b8();
extern char data_020b6ff0[];
// clang-format off
asm void func_0200125c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020023b8
    ldr r0, =data_020b6ff0
    mov r3, #0x0
    str r0, [r4, #0x0]
    str r3, [r4, #0x2c]
    str r3, [r4, #0x30]
    sub r0, r3, #0x1
    str r0, [r4, #0x34]
    mov r2, #0x1
    str r2, [r4, #0x38]
    str r3, [r4, #0x3c]
    add r1, r4, #0x40
    swpb r0, r3, [r1]
    add r1, r4, #0x41
    swpb r0, r2, [r1]
    add r1, r4, #0x42
    swpb r0, r3, [r1]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
