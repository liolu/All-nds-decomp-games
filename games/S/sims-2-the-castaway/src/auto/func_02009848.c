#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020023b8();
extern char data_020b7544[];
extern char data_020b7790[];
// clang-format off
asm void func_02009848(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_020023b8
    ldr r1, =data_020b7544
    mvn r0, #0x0
    str r1, [r4, #0x0]
    str r0, [r4, #0x20]
    add r1, r4, #0x24
    mov r2, #0x0
    swpb r0, r2, [r1]
    ldr r0, =data_020b7790
    add r1, r4, #0x54
    str r0, [r4, #0x0]
    str r2, [r4, #0x3c]
    str r2, [r4, #0x40]
    str r2, [r4, #0x44]
    str r2, [r4, #0x48]
    swpb r0, r2, [r1]
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
