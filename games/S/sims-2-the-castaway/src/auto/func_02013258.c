#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020505e0();
extern void func_020a5c6c();
extern void func_020a9cf8();
extern char data_020b3850[];
extern char data_020b7ec0[];
// clang-format off
asm void func_02013258(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    mov r6, r0
    mov r7, r1
    mov r5, r2
    mov r4, r3
    bl func_020a5c6c
    ldr r3, =data_020b7ec0
    mov r1, r7
    add r0, r6, #0x38
    mov r2, #0x0
    str r3, [r6, #0x0]
    bl func_020a9cf8
    add r1, r6, #0xb4
    mov r0, #0x0
    swpb r0, r0, [r1]
    add r0, r6, #0x104
    bl func_020505e0
    ldr r0, =data_020b3850
    mov r3, #0x0
    ldr r2, [r0, #0x0]
    ldr r0, [r0, #0x4]
    mvn r1, #0x0
    str r2, [r6, #0x188]
    str r0, [r6, #0x18c]
    str r1, [r6, #0x190]
    str r3, [r6, #0x194]
    str r3, [r6, #0x1b8]
    str r3, [r6, #0x1bc]
    str r3, [r6, #0x1c0]
    str r3, [r6, #0x1c4]
    str r3, [r6, #0x1c8]
    str r3, [r6, #0x1cc]
    str r3, [r6, #0x1d0]
    mov r0, #0x4
    str r0, [r6, #0x1d4]
    mov r10, r3
L_020132e8:
    add r0, r6, r3, lsl #0x2
    add r3, r3, #0x1
    str r10, [r0, #0xb8]
    cmp r3, #0x8
    blt L_020132e8
    cmp r4, #0x0
    ble L_020133f8
    ldr r2, =0xbe7b5c71
    ldr r7, =0xeac2a4e3
    ldr lr, =0x6565dfa6
    ldr ip, =0x8027c8af
    ldr r0, =0x1c75aa4
    ldr r1, =0xbec827ce
    mov r3, #0x2
    mov r8, #0x3
L_02013324:
    ldr r11, [r5, r10, lsl #0x3]
    ldr r9, =0xe6884a5d
    cmp r11, r9
    bne L_020133ec
    add r9, r5, r10, lsl #0x3
    ldr r9, [r9, #0x4]
    cmp r9, r1
    bgt L_02013358
    bge L_020133cc
    ldr r11, =0xad3db900
    cmp r9, r11
    beq L_0201338c
    b L_020133ec
L_02013358:
    cmp r9, r0
    bgt L_02013368
    beq L_02013378
    b L_020133ec
L_02013368:
    ldr r11, =0x5fc7c74d
    cmp r9, r11
    beq L_020133a8
    b L_020133ec
L_02013378:
    str r8, [r6, #0x1b8]
    str r7, [r6, #0x1c8]
    str lr, [r6, #0x1cc]
    str ip, [r6, #0x1d0]
    b L_020133ec
L_0201338c:
    str r3, [r6, #0x1b8]
    ldr r9, =0xf073389b
    str r2, [r6, #0x1c8]
    str r9, [r6, #0x1cc]
    ldr r9, =0x306c94ca
    str r9, [r6, #0x1d0]
    b L_020133ec
L_020133a8:
    mov r9, #0x0
    str r9, [r6, #0x1b8]
    ldr r9, =0x55663e7f
    str r9, [r6, #0x1c8]
    ldr r9, =0x860585bd
    str r9, [r6, #0x1cc]
    ldr r9, =0xdcf449c0
    str r9, [r6, #0x1d0]
    b L_020133ec
L_020133cc:
    mov r9, #0x1
    str r9, [r6, #0x1b8]
    ldr r9, =0x4445acb9
    str r9, [r6, #0x1c8]
    ldr r9, =0xb74b6cd1
    str r9, [r6, #0x1cc]
    ldr r9, =0xd11f553c
    str r9, [r6, #0x1d0]
L_020133ec:
    add r10, r10, #0x1
    cmp r10, r4
    blt L_02013324
L_020133f8:
    mov r0, r6
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
