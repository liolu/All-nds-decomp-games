#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02059384();
extern void func_02082ce0();
extern void func_0208bb94();
extern void func_0208bc08();
extern void func_0208bddc();
extern void func_020935e8();
extern void func_02093a3c();
extern void func_02093e3c();
extern void func_02095d10();
extern void func_02095d38();
extern void func_020997e0();
extern char data_020bc760[];
extern char data_020bc7c8[];
extern char data_020bc7f4[];
extern char data_020c7cb8[];
// clang-format off
asm void func_02068074(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    ldr r1, =data_020bc760
    mov r10, r0
    str r1, [r10, #0x0]
    mov r0, #0x0
    str r0, [r10, #0x4]
    mov r1, #0x4
    add r0, r10, #0xc
    str r1, [r10, #0x8]
    bl func_02059384
    mvn r1, #0x0
    strh r1, [r10, #0x10]
    strh r1, [r10, #0x12]
    mov r0, #0x4
    str r0, [r10, #0x14]
    str r1, [r10, #0x1c]
    mov r0, #0x0
    str r0, [r10, #0x20]
    add r2, r10, #0x24
    add r0, r10, #0x100
    mov r7, #0x0
L_020680c8:
    stmia r2, {r1, r7}
    str r7, [r2, #0x10]
    str r1, [r2, #0x14]
    str r7, [r2, #0x18]
    str r7, [r2, #0x1c]
    str r7, [r2, #0x20]
    str r7, [r2, #0x24]
    str r1, [r2, #0x28]
    str r1, [r2, #0x8]
    str r1, [r2, #0xc]
    add r2, r2, #0x2c
    cmp r2, r0
    blo L_020680c8
    str r1, [r10, #0x100]
    str r7, [r10, #0x104]
    str r7, [r10, #0x110]
    str r1, [r10, #0x114]
    str r7, [r10, #0x118]
    str r7, [r10, #0x11c]
    str r7, [r10, #0x120]
    str r7, [r10, #0x124]
    str r1, [r10, #0x128]
    str r1, [r10, #0x108]
    str r1, [r10, #0x10c]
    mov r0, #0x1f
    str r0, [r10, #0x12c]
    str r0, [r10, #0x130]
    str r7, [r10, #0x134]
    mov r0, #0x1000
    str r0, [r10, #0x150]
    str r0, [r10, #0x154]
    str r0, [r10, #0x158]
    str r7, [r10, #0x15c]
    str r7, [r10, #0x160]
    str r0, [r10, #0x164]
    str r7, [r10, #0x168]
    str r7, [r10, #0x170]
    str r7, [r10, #0x174]
    str r7, [r10, #0x178]
    mov r4, #0x0
    str r7, [r10, #0x17c]
    add r1, r10, #0x180
    swpb r0, r7, [r1]
    ldr r6, =data_020c7cb8
    mov r9, r7
    add r5, r10, #0x24
    mov r11, r4
L_02068184:
    mov r0, r6
    mov r1, r4
    add r8, r5, r9
    bl func_0208bb94
    str r0, [r5, r9]
    mov r1, r0
    mov r0, r6
    mov r2, r11
    bl func_0208bc08
    ldr r0, [r10, #0x4]
    add r9, r9, #0x2c
    add r0, r0, r0, lsl #0x2
    add r0, r7, r0
    add r7, r7, #0x1
    str r0, [r8, #0x28]
    cmp r7, #0x5
    blt L_02068184
    mov r0, r6
    mov r1, #0x0
    bl func_0208bb94
    str r0, [r10, #0x100]
    mov r0, #0x68
    bl func_020997e0
    cmp r0, #0x0
    beq L_020681f0
    ldr r1, =data_020bc7c8
    bl func_020935e8
L_020681f0:
    str r0, [r10, #0x20]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
    ldr r0, [r10, #0x20]
    ldr r1, =0x46357938
    bl func_02093e3c
    mov r1, r0
    ldr r0, [r10, #0x20]
    bl func_02093a3c
    mov r4, r0
    mov r0, #0x14
    bl func_020997e0
    cmp r0, #0x0
    beq L_02068238
    mov r1, r4
    mov r2, #0x0
    bl func_0208bddc
L_02068238:
    str r0, [r10, #0x15c]
    mov r0, r4
    bl func_02095d10
    mov r7, r0
    mov r0, r4
    bl func_02095d38
    mov r8, r0
    cmp r7, #0x0
    mov r9, #0x0
    ble L_02068294
    ldr r6, =data_020bc7f4
    mov r4, r9
    mov r5, #0x2
L_0206826c:
    mov r1, r6
    add r0, r8, #0x48
    bl func_02082ce0
    cmp r0, #0x0
    strne r5, [r8, #0x4]
    streq r4, [r8, #0x4]
    add r9, r9, #0x1
    cmp r9, r7
    add r8, r8, #0x58
    blt L_0206826c
L_02068294:
    mov r0, r10
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
