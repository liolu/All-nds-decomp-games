#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201b6d4();
extern void func_0201b940();
extern void func_0208e510();
extern void func_0208f10c();
extern void func_020917c0();
extern void func_020917d0();
extern void func_020917fc();
extern void func_02091e54();
extern void func_020935e8();
extern void func_02093bb8();
extern void func_02093cb4();
extern void func_020997e0();
extern void func_0209f044();
extern void func_020a0380();
extern void func_020a0778();
extern void func_020a3e1c();
extern char data_020bd73c[];
extern char data_020bd76c[];
extern char data_020bd798[];
extern char data_020bd7c8[];
extern char data_020bd7f4[];
extern char data_020d6048[];
extern char data_020d6c5c[];
// clang-format off
asm void func_020a0c78(void) {
    stmfd sp!, {r3, r4, r5, lr}
    mov r4, r0
    ldrb r0, [r4, #0x0]
    cmp r0, #0x0
    ldmnefd sp!, {r3, r4, r5, pc}
    ldr r1, =0x4000304
    ldrh r0, [r1, #0x0]
    bic r0, r0, #0x8000
    strh r0, [r1, #0x0]
    bl func_020917c0
    mov r1, #0x1
    bl func_020917fc
    bl func_020917d0
    mov r1, #0x1
    bl func_020917fc
    mov r1, #0x1
    mov r0, #0x68
    swpb r1, r1, [r4]
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0cd4
    ldr r1, =data_020bd73c
    bl func_020935e8
L_020a0cd4:
    str r0, [r4, #0x14]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
    mov r0, #0x5c
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0cf8
    bl func_020a0380
L_020a0cf8:
    str r0, [r4, #0x4]
    mov r0, #0x2c
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0d10
    bl func_020a0778
L_020a0d10:
    str r0, [r4, #0x8]
    ldr r0, =data_020d6c5c
    bl func_020a3e1c
    mov r0, #0x15c
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0d30
    bl func_0201b6d4
L_020a0d30:
    mov r1, #0x0
    str r0, [r4, #0x10]
    bl func_0201b940
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    beq L_020a0e14
    mov r0, #0xd8
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0d60
    bl func_0208e510
L_020a0d60:
    str r0, [r4, #0x18]
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd76c
    bl func_02093bb8
    mov r5, r0
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd798
    bl func_02093bb8
    mov r2, r0
    ldr r0, [r4, #0x18]
    mov r1, r5
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x8]
    blx r3
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd798
    bl func_02093cb4
    bl func_020917d0
    mov r1, r5
    mov r2, #0x0
    mov r3, #0x8000
    bl func_02091e54
    mov r0, #0xd8
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0dcc
    bl func_0208e510
L_020a0dcc:
    str r0, [r4, #0x1c]
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd76c
    bl func_02093bb8
    mov r5, r0
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd798
    bl func_02093bb8
    mov r2, r0
    ldr r0, [r4, #0x1c]
    mov r1, r5
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x8]
    blx r3
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd798
    bl func_02093cb4
    ldmfd sp!, {r3, r4, r5, pc}
L_020a0e14:
    mov r1, #0x0
    mov r0, #0x18
    str r1, [r4, #0x18]
    bl func_020997e0
    cmp r0, #0x0
    beq L_020a0e30
    bl func_0208f10c
L_020a0e30:
    str r0, [r4, #0x1c]
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd7c8
    bl func_02093bb8
    mov r5, r0
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd7f4
    bl func_02093bb8
    mov r2, r0
    ldr r0, [r4, #0x1c]
    mov r1, r5
    ldr r3, [r0, #0x0]
    ldr r3, [r3, #0x8]
    blx r3
    ldr r0, [r4, #0x14]
    ldr r1, =data_020bd7f4
    bl func_02093cb4
    bl func_020917d0
    mov r1, r5
    mov r2, #0x0
    mov r3, #0x8000
    bl func_02091e54
    ldmfd sp!, {r3, r4, r5, pc}
}
// clang-format on
