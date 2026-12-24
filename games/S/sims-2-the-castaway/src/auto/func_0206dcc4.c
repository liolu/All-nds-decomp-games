#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201c208();
extern void func_02059384();
extern char data_020d61c0[];
// clang-format off
asm void func_0206dcc4(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x8
    mov r4, r0
    mov ip, #0x0
    mov lr, r4
    mov r3, ip
    mvn r2, #0x0
L_0206dce0:
    add ip, ip, #0x1
    str r3, [lr, #0x174]
    add r1, lr, #0x17c
    cmp ip, #0xc
    swpb r0, r2, [r1]
    add lr, lr, #0xc
    blo L_0206dce0
    ldr r0, =data_020d61c0
    ldr r0, [r0, #0x10]
    bl func_0201c208
    add r0, sp, #0x0
    bl func_02059384
    mvn r0, #0x0
    ldrh r2, [sp, #0x0]
    ldrh r1, [sp, #0x2]
    strh r0, [sp, #0x4]
    strh r0, [sp, #0x6]
    add r0, r4, #0x200
    strh r2, [r0, #0x4]
    strh r1, [r0, #0x6]
    ldrh r3, [sp, #0x4]
    ldrh r2, [sp, #0x6]
    mov r1, #0x0
    strh r3, [r0, #0x8]
    strh r2, [r0, #0xa]
    str r1, [r4, #0x20c]
    add sp, sp, #0x8
    ldmfd sp!, {r4, pc}
}
// clang-format on
