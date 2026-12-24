#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02064364();
extern void func_0209082c();
// clang-format off
asm void func_0201c8cc(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldr r0, [r4, #0x44]
    cmp r0, #0x0
    beq L_0201c8e4
    bl func_0209082c
L_0201c8e4:
    mov r1, #0x0
    mov r2, r1
L_0201c8ec:
    add r0, r4, r1, lsl #0x2
    add r1, r1, #0x1
    str r2, [r0, #0x6c]
    cmp r1, #0x4
    blo L_0201c8ec
    mov r1, #0x100000
L_0201c904:
    add r0, r4, r2, lsl #0x2
    ldr r0, [r0, #0x48]
    add r2, r2, #0x1
    str r1, [r0, #0x0]
    cmp r2, #0x2
    blo L_0201c904
    ldr r0, [r4, #0x7c]
    bl func_02064364
    add r1, r4, #0x8
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r4, pc}
}
// clang-format on
