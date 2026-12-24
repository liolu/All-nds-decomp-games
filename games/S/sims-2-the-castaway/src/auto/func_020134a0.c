#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02050758();
extern void func_02066798();
extern void func_020997f8();
extern void func_020a5d04();
extern void func_020a6290();
extern void func_020a9d44();
extern char data_020b7ec0[];
extern char data_020c4328[];
// clang-format off
asm void func_020134a0(void) {
    stmfd sp!, {r4, lr}
    ldr r1, =data_020b7ec0
    mov r4, r0
    str r1, [r4, #0x0]
    bl func_020a6290
    ldr r0, =data_020c4328
    mov r2, #0x0
    add r3, r0, #0x38
    mov r1, #0xa
    swpb r2, r2, [r3]
    bl func_02066798
    add r0, r4, #0x104
    bl func_02050758
    add r0, r4, #0x38
    bl func_020a9d44
    mov r0, r4
    bl func_020a5d04
    mov r0, r4
    bl func_020997f8
    mov r0, r4
    ldmfd sp!, {r4, pc}
}
// clang-format on
