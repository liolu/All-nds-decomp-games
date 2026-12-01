#include "m2c.h"

void func_0201c524(void);
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_02021204(void) {
    stmdb sp!, {r4, lr}
    mov r4, r0
    ldrsb r0, [r4, #0x54]
    bl func_0201c524
    ldrb r0, [r4, #0x57]
    add r1, r4, #0x57
    bic r0, r0, #0x1
    swpb r0, r0, [r1]
    ldmia sp!, {r4, pc}
}
// clang-format on
