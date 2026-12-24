#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02066798();
extern char data_020c4328[];
// clang-format off
asm void func_0200945c(void) {
    stmfd sp!, {r3, lr}
    ldrb r0, [r0, #0x20]
    cmp r0, #0x0
    beq L_02009484
    ldr r0, =data_020c4328
    mov r2, #0x0
    add r3, r0, #0x38
    mov r1, #0xa
    swpb r2, r2, [r3]
    bl func_02066798
L_02009484:
    mov r0, #0x1
    ldmfd sp!, {r3, pc}
}
// clang-format on
