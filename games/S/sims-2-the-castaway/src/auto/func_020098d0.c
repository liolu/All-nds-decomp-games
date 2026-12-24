#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0206641c();
extern void func_02077c00();
extern char data_020c4328[];
// clang-format off
asm void func_020098d0(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, lr}
    mov r7, r0
    mov r6, r1
    ldr r0, =data_020c4328
    mov r1, #0x1
    mov r5, r2
    mov r4, r3
    bl func_0206641c
    ldr r2, =0x14f8b589
    mov r1, r0, lsr #0x1f
    smull r0, r3, r2, r0
    add r3, r1, r3, asr #0xd
    subs r1, r5, r3
    str r1, [r7, #0x28]
    movmi r1, #0x0
    ldr r0, [sp, #0x18]
    str r1, [r7, #0x28]
    mul r0, r1, r0
    str r0, [r7, #0x2c]
    mov r0, r4, lsl #0xc
    mov r1, #0x64000
    bl func_02077c00
    ldr r2, [r7, #0x28]
    ldr r1, [sp, #0x1c]
    mov r2, r2, lsl #0xc
    smull r3, r0, r2, r0
    adds r2, r3, #0x800
    adc r0, r0, #0x0
    mov r2, r2, lsr #0xc
    orr r2, r2, r0, lsl #0x14
    mov r0, r2, asr #0xc
    str r0, [r7, #0x30]
    str r1, [r7, #0x34]
    ldr r0, [sp, #0x20]
    add r1, r7, #0x54
    str r0, [r7, #0x38]
    str r6, [r7, #0x50]
    mov r0, #0x1
    swpb r0, r0, [r1]
    ldmfd sp!, {r3, r4, r5, r6, r7, pc}
}
// clang-format on
