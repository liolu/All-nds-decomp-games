#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02099804();
extern void func_020aa00c();
extern char data_020b95e8[];
extern char data_020be3a8[];
// clang-format off
asm void func_0203d590(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    ldrh r0, [r4, #0x4]
    tst r0, #0x2
    ldmeqfd sp!, {r4, pc}
    ldr r2, =data_020be3a8
    mov r1, #0x0
    swpb r0, r1, [r2]
    ldr r0, =data_020b95e8
    mvn r2, #0x0
    str r2, [r0, #0x4]
    ldr r0, [r4, #0x28]
    bl func_020aa00c
    ldr r0, [r4, #0x20]
    cmp r0, #0x0
    beq L_0203d5dc
    bl func_02099804
    mov r0, #0x0
    str r0, [r4, #0x20]
L_0203d5dc:
    mov r0, #0x0
    str r0, [r4, #0x1c]
    ldrh r0, [r4, #0x4]
    bic r0, r0, #0x2
    strh r0, [r4, #0x4]
    ldmfd sp!, {r4, pc}
}
// clang-format on
