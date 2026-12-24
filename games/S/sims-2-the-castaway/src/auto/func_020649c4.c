#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02059384();
extern void func_02064750();
extern void func_02064924();
extern void func_020858cc();
extern char data_020bc688[];
extern char data_020bc6c0[];
extern char data_020bc744[];
extern char func_02064b94[];
extern char func_02064b98[];
extern char func_02064bc0[];
extern char func_02064bc4[];
// clang-format off
asm void func_020649c4(void) {
    stmfd sp!, {r3, r4, r5, r6, lr}
    sub sp, sp, #0x4
    mov r4, r0
    ldr r1, =data_020bc688
    add r0, r4, #0x4
    str r1, [r4, #0x0]
    bl func_02059384
    mvn r1, #0x0
    strh r1, [r4, #0x8]
    strh r1, [r4, #0xa]
    mov r2, #0x0
    str r2, [r4, #0xc]
    mov r0, #0x1
    str r0, [r4, #0x10]
    mov r0, #0x5
    str r0, [r4, #0x14]
    str r2, [r4, #0x18]
    str r1, [r4, #0x34]
    add r1, r4, #0x38
    swpb r0, r2, [r1]
    add r1, r4, #0x39
    swpb r0, r2, [r1]
    ldr r5, =func_02064bc0
    str r2, [r4, #0x3c]
    ldr r3, =func_02064bc4
    add r0, r4, #0x40
    mov r1, #0x6
    mov r2, #0x10
    str r5, [sp, #0x0]
    bl func_020858cc
    ldr r1, =data_020bc744
    ldr r0, =0x989680
    str r1, [r4, #0xa0]
    str r0, [r4, #0xa4]
    mov r1, #0x0
    str r1, [r4, #0xa8]
    str r1, [r4, #0xac]
    ldr r0, =data_020bc6c0
    ldr r2, =func_02064b94
    str r0, [r4, #0xa0]
    str r2, [sp, #0x0]
    ldr r3, =func_02064b98
    add r0, r4, #0xb0
    mov r1, #0x4
    mov r2, #0x10
    bl func_020858cc
    add r5, r4, #0x150
    add r0, r5, #0x58
    bl func_02064750
    add r0, r5, #0x90
    bl func_02059384
    mvn r0, #0x0
    strh r0, [r5, #0x94]
    strh r0, [r5, #0x96]
    mov r3, #0x0
    add ip, r4, #0x1e8
    add r0, r4, #0x2b0
    mov r6, #0x6
    mov r5, r3
L_02064ab0:
    str r6, [ip, #0x0]
    add r2, ip, #0x4
    swpb r1, r5, [r2]
    add r2, ip, #0x5
    swpb r1, r5, [r2]
    mov r2, r5
L_02064ac8:
    add r1, ip, r2, lsl #0x1
    add r2, r2, #0x1
    strh r3, [r1, #0x6]
    cmp r2, #0x6
    blt L_02064ac8
    add ip, ip, #0x14
    cmp ip, r0
    blo L_02064ab0
    add r3, r4, #0x3c8
    mov r6, #0x6
    mov r5, #0x4
    mov lr, #0x0
    mov ip, #0x32
L_02064afc:
    str r6, [r0, #0x0]
    str r5, [r0, #0x4]
    add r2, r0, #0x8
    swpb r1, lr, [r2]
    add r2, r0, #0x9
    swpb r1, lr, [r2]
    str lr, [r0, #0xc]
    str ip, [r0, #0x10]
    add r0, r0, #0x14
    cmp r0, r3
    blo L_02064afc
    str r4, [r4, #0x3c8]
    str lr, [r4, #0x3cc]
    str lr, [r4, #0x3d0]
    str lr, [r4, #0x3d4]
    ldr r1, [r4, #0x3cc]
    mov r0, r4
    orr r1, r1, #0x2
    str r1, [r4, #0x3cc]
    bl func_02064924
    mov r2, #0x0
    mov r1, r2
L_02064b54:
    add r0, r4, r2, lsl #0x2
    add r2, r2, #0x1
    str r1, [r0, #0x1c]
    cmp r2, #0x6
    blt L_02064b54
    mov r0, r4
    add sp, sp, #0x4
    ldmfd sp!, {r3, r4, r5, r6, pc}
}
// clang-format on
