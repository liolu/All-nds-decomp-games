#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020642d0();
extern void func_02064358();
extern void func_0206438c();
extern void func_02093e94();
extern void func_020997e0();
extern void func_020a1884();
extern void func_020a2090();
extern void func_020a3f2c();
extern void func_020a3f50();
extern void func_020a3fe0();
extern char data_020b8a60[];
extern char data_020d6224[];
// clang-format off
asm void func_0201c460(void) {
    stmfd sp!, {r3, r4, r5, lr}
    ldr r2, =data_020b8a60
    mov r5, r0
    str r2, [r5, #0x0]
    mov r3, #0x0
    str r3, [r5, #0x4]
    add r2, r5, #0x8
    mov r0, #0x1
    swpb r0, r0, [r2]
    add r2, r5, #0x54
    str r3, [r5, #0xc]
    str r3, [r5, #0x10]
    mov r0, #0x3c
    strh r3, [r5, #0x14]
    strh r0, [r5, #0x16]
    mov r0, #0x5
    str r0, [r5, #0x18]
    mov r0, #0x6
    str r0, [r5, #0x24]
    str r3, [r5, #0x28]
    str r3, [r5, #0x2c]
    str r3, [r5, #0x30]
    str r3, [r5, #0x34]
    str r3, [r5, #0x38]
    str r3, [r5, #0x3c]
    str r3, [r5, #0x40]
    str r3, [r5, #0x44]
    str r3, [r5, #0x50]
    swpb r0, r3, [r2]
    mov r4, r1
    str r3, [r5, #0x58]
    str r3, [r5, #0x5c]
    add r0, r5, #0x64
    str r3, [r5, #0x60]
    bl func_020a3f2c
    mov r0, #0x0
    str r0, [r5, #0x7c]
    bl func_020a1884
    ldr r1, [r0, #0x14]
    add r0, r5, #0x64
    bl func_020a3f50
    ldr r0, =data_020d6224
    bl func_020a2090
    mov r1, #0x0
    mov r2, r1
L_0201c514:
    add r0, r5, r1, lsl #0x2
    add r1, r1, #0x1
    str r2, [r0, #0x6c]
    cmp r1, #0x4
    blo L_0201c514
    mov r1, #0x0
L_0201c52c:
    add r0, r5, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x48]
    cmp r2, #0x2
    blo L_0201c52c
    ldr r0, [r5, #0x68]
    mov r1, r4
    mov r2, #0x7
    bl func_02093e94
    mov r1, r0
    add r0, r5, #0x64
    bl func_020a3fe0
    str r0, [r5, #0x50]
    mov r0, #0x154
    bl func_020997e0
    cmp r0, #0x0
    beq L_0201c574
    bl func_020642d0
L_0201c574:
    str r0, [r5, #0x7c]
    bl func_0206438c
    ldr r0, [r5, #0x7c]
    mov r1, #0x1
    bl func_02064358
    mov r0, r5
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
