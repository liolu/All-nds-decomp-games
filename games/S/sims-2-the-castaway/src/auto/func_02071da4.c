#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02041ab0();
extern void func_02056b20();
extern void func_02056c1c();
extern void func_02058320();
extern void func_020584b8();
extern void func_0205e390();
extern void func_0205fd1c();
extern void func_020605bc();
extern void func_02060ac4();
extern void func_02064210();
extern void func_02064c9c();
extern void func_02065d58();
extern void func_0206a0c0();
extern void func_0207246c();
extern void func_02096d4c();
extern void func_020997e0();
extern void func_020a0c78();
extern void func_020a1010();
extern void func_020a10d8();
extern void func_020a1480();
extern void func_020a1884();
extern void func_020a284c();
extern void func_020a2878();
extern void func_020a2934();
extern void func_020a2c88();
extern void func_020a3590();
extern char data_020c3b24[];
extern char data_020c3f54[];
extern char data_020c401c[];
extern char data_020c404c[];
extern char data_020c4310[];
extern char data_020c4328[];
extern char data_020d61c0[];
// clang-format off
asm void func_02071da4(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0xc
    mov r4, r0
    bl func_020a2934
    bl func_020a284c
    mov r0, #0x40
    str r0, [sp, #0x0]
    mov r5, #0x8
    mov r0, #0x7
    mov r1, #0x20
    mov r2, #0x10
    mov r3, #0x180
    str r5, [sp, #0x4]
    bl func_02096d4c
    ldr r0, =data_020d61c0
    bl func_020a0c78
    bl func_020a1010
    bl func_020a1884
    mov r1, #0x2
    mov r2, #0x1
    bl func_020a10d8
    bl func_020a1884
    mov r1, #0x0
    bl func_020a1480
    mov r0, #0x3fc
    bl func_020997e0
    cmp r0, #0x0
    beq L_02071e1c
    ldr r1, =data_020c4328
    bl func_0207246c
L_02071e1c:
    str r0, [r4, #0xc]
    ldr r0, =data_020c4310
    bl func_02064210
    ldr r0, =data_020c404c
    bl func_02060ac4
    ldr r0, =data_020c401c
    bl func_020605bc
    ldr r0, =data_020c3b24
    bl func_02058320
    ldr r0, =data_020c3b24
    mov r1, #0x28
    mov r2, #0x1
    bl func_020584b8
    mov r5, r0
    bl func_02056b20
    mov r0, r5
    bl func_02056c1c
    ldr r0, =data_020c3f54
    mov r1, #0x28
    bl func_0205fd1c
    movs r5, r0
    beq L_02071e94
L_02071e74:
    ldr r0, [r5, #0x44]
    cmp r0, #0x0
    bne L_02071e88
    mov r0, r5
    bl func_0205e390
L_02071e88:
    ldr r5, [r5, #0x40]
    cmp r5, #0x0
    bne L_02071e74
L_02071e94:
    add r0, r4, #0x20
    bl func_0206a0c0
    ldr r2, [r4, #0xc]
    ldr r0, =data_020c4328
    mvn r1, #0x0
    bl func_02064c9c
    ldr r0, =data_020c4328
    bl func_02065d58
    ldr r0, =0x35b4
    bl func_020997e0
    movs r5, r0
    beq L_02071ee0
    bl func_020a1884
    ldr r1, [r0, #0x14]
    ldr r3, [r4, #0xc]
    ldr r2, =data_020c4328
    mov r0, r5
    bl func_02041ab0
    mov r5, r0
L_02071ee0:
    mov r0, r5
    str r5, [r4, #0x10]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
    bl func_020a2934
    mov r5, r0
    bl func_020a2878
    mov r0, r5
    ldr r1, =0xfff1d650
    mov r2, #0x0
    bl func_020a3590
    mov r0, r5
    ldr r1, =0x47df0cdd
    mov r2, #0x7f
    mov r3, #0x0
    bl func_020a2c88
    str r0, [r4, #0x1c]
    mov r2, #0x1
    ldr r0, =data_020c4328
    mov r1, #0x2
    str r1, [sp, #0x8]
    add r3, r0, #0x38
    swpb r2, r2, [r3]
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x18]
    blx r2
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, pc}
}
// clang-format on
