#include "m2c.h"

void func_02014cc8(void);
void func_020148e4(void);
void func_02014e0c(void);
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02005b90(void) {
    stmdb sp!, {r4, lr}
    mov r0, #0x5
    bl func_02014cc8
    mov r4, r0
    mov r1, r4
    mov r0, #0x5
    bl func_020148e4
    add r1, r4, #0x40
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r1, r4, #0x42
    mov r0, #0x12
    swpb r0, r0, [r1]
    mov r0, r4
    add r2, r4, #0x41
    mov r1, #0x3c
    swpb r1, r1, [r2]
    bl func_02014e0c
    ldmia sp!, {r4, pc}
}
// clang-format on
