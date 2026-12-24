#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02004f54();
extern void func_0206bc80();
extern void func_0206f518();
// clang-format off
asm void func_02004f0c(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, [r4, #0x20]
    mov r2, #0x0
    add r1, r0, #0x14c
    swpb r0, r2, [r1]
    bl func_0206bc80
    mov r1, #0x0
    bl func_0206f518
    bl func_0206bc80
    ldr r2, [r0, #0x22c]
    ldr r1, =0x7a90e673
    bic r2, r2, #0x2000
    str r2, [r0, #0x22c]
    mov r0, r4
    bl func_02004f54
    ldmfd sp!, {r4, pc}
}
// clang-format on
