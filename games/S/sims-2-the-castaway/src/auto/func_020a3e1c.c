#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0207f330();
extern void func_0207f908();
extern void func_0207ff04();
extern void func_02089754();
extern char data_020bd9b0[];
// clang-format off
asm void func_020a3e1c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    bl func_0207f330
    bl func_0207ff04
    mov r0, #0x1
    bl func_0207f908
    cmp r0, #0x0
    beq L_020a3e44
    ldr r0, =data_020bd9b0
    bl func_02089754
L_020a3e44:
    mov r0, #0x1
    swpb r0, r0, [r4]
    ldmfd sp!, {r4, pc}
}
// clang-format on
