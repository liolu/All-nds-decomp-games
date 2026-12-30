/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ffd96c();
extern char data_027e0000[];
// clang-format off
asm void func_01ffd8bc(void) {
    mov ip, #0x4000000
    str ip, [ip, #0x208]
    ldr r1, =data_027e0000
    add r1, r1, #0x3fc0
    add r1, r1, #0x3c
    mov r0, #0x0
    str r0, [r1, #0x0]
    ldr r1, =0x4000180
L_01ffd8dc:
    ldrh r0, [r1, #0x0]
    and r0, r0, #0xf
    cmp r0, #0x1
    bne L_01ffd8dc
    mov r0, #0x100
    strh r0, [r1, #0x0]
    mov r0, #0x0
    ldr r3, =0x27ffd9c
    ldr r4, [r3, #0x0]
    ldr r1, =0x27ffd80
    mov r2, #0x80
    bl func_01ffd96c
    str r4, [r3, #0x0]
    ldr r1, =0x27fff80
    mov r2, #0x80
    bl func_01ffd96c
    ldr r1, =0x4000180
L_01ffd920:
    ldrh r0, [r1, #0x0]
    and r0, r0, #0xf
    cmp r0, #0x1
    beq L_01ffd920
    mov r0, #0x0
    strh r0, [r1, #0x0]
    ldr r3, =0x27ffe00
    ldr ip, [r3, #0x24]
    mov lr, ip
    ldr r11, =0x27fff80
    ldmia r11, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10}
    mov r11, #0x0
    bx ip
}
// clang-format on
