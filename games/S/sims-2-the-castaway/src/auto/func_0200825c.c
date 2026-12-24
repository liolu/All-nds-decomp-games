#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020023b8();
extern char data_020b75ec[];
// clang-format off
asm void func_0200825c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020023b8
    ldr r1, =data_020b75ec
    mvn r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    add r1, r4, #0x24
    mov r2, #0x0
    swpb r0, r2, [r1]
    add r1, r4, #0x25
    mov r0, #0x1
    swpb r0, r0, [r1]
    mov r0, r4
    str r2, [r4, #0x28]
    str r2, [r4, #0x2c]
    ldmfd sp!, {r4, pc}
}
// clang-format on
