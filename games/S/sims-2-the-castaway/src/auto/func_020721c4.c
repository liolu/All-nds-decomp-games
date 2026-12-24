#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff9ee8();
extern void func_02058628();
extern void func_0205d914();
extern void func_0205dc84();
extern void func_0205e470();
extern void func_0205f798();
extern void func_0205fd1c();
extern void func_0205fd84();
extern void func_02060b38();
extern void func_0206426c();
extern void func_02064c40();
extern void func_02065e20();
extern void func_02066798();
extern void func_0206c230();
extern void func_0207263c();
extern void func_0207a6e8();
extern void func_0208aa80();
extern void func_0208b97c();
extern void func_0208c518();
extern void func_0208c9c4();
extern void func_020997f8();
extern void func_020a1048();
extern void func_020a1884();
extern void func_020a2934();
extern void func_020a3484();
extern void func_020a36d4();
extern char data_020c3b24[];
extern char data_020c3f44[];
extern char data_020c3f54[];
extern char data_020c404c[];
extern char data_020c4310[];
extern char data_020c4328[];
extern char data_020c7ca4[];
extern char data_020c7cb8[];
// clang-format off
asm void func_020721c4(void) {
    stmfd sp!, {r4, r5, r6, lr}
    ldr r5, =data_020c7cb8
    mov r4, r0
    mov r0, r5
    bl func_01ff9ee8
    cmp r0, #0x0
    beq L_020721f4
L_020721e0:
    bl func_0207a6e8
    mov r0, r5
    bl func_01ff9ee8
    cmp r0, #0x0
    bne L_020721e0
L_020721f4:
    ldr r0, =data_020c4328
    mov r2, #0x0
    add r3, r0, #0x38
    swpb r2, r2, [r3]
    mov r1, #0xa
    bl func_02066798
    ldr r0, =data_020c4328
    bl func_02065e20
    ldr r0, =data_020c4328
    bl func_02064c40
    ldr r0, =data_020c3f54
    mov r1, #0x28
    bl func_0205fd1c
    movs r5, r0
    beq L_02072260
L_02072230:
    mov r6, r5
    mov r0, r6
    ldr r5, [r5, #0x40]
    bl func_0205e470
    cmp r6, #0x0
    beq L_02072258
    mov r0, r6
    bl func_0205dc84
    mov r0, r6
    bl func_0205d914
L_02072258:
    cmp r5, #0x0
    bne L_02072230
L_02072260:
    ldr r0, =data_020c3f54
    bl func_0205fd84
    ldr r0, =data_020c3f44
    bl func_0205f798
    ldr r0, =data_020c404c
    bl func_02060b38
    ldr r0, =data_020c3b24
    bl func_02058628
    ldr r0, =data_020c4310
    bl func_0206426c
    bl func_020a2934
    mov r1, #0x3c
    bl func_020a36d4
    ldr r5, [r4, #0x1c]
    mvn r0, #0x0
    cmp r5, r0
    beq L_020722b8
    bl func_020a2934
    mov r1, r5
    bl func_020a3484
    mvn r0, #0x0
    str r0, [r4, #0x1c]
L_020722b8:
    bl func_020a1048
    ldr r0, =data_020c7cb8
    bl func_0208b97c
    ldr r0, =data_020c7ca4
    ldr r0, [r0, #0x0]
    bl func_0208aa80
    bl func_0208c518
    bl func_0208c9c4
    ldr r0, [r4, #0x10]
    cmp r0, #0x0
    beq L_020722f0
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020722f0:
    ldr r4, [r4, #0xc]
    cmp r4, #0x0
    beq L_0207230c
    mov r0, r4
    bl func_0207263c
    mov r0, r4
    bl func_020997f8
L_0207230c:
    bl func_020a1884
    bl func_0206c230
    ldmfd sp!, {r4, r5, r6, pc}
}
// clang-format on
