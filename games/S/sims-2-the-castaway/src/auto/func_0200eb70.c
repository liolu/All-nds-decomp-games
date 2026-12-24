#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02007340();
extern void func_02007f84();
extern char data_020b3850[];
extern char data_020be104[];
extern char data_020c4328[];
extern char data_020c46f0[];
extern char data_020d6218[];
// clang-format off
asm void func_0200eb70(void) {
    stmfd sp!, {r4, lr}
    mov r4, r0
    add r0, r4, #0x200
    ldrh r1, [r0, #0x9a]
    cmp r1, #0x28
    bhs L_0200ec9c
    ldr r0, [r4, #0x560]
    cmp r0, #0x1000
    bne L_0200ed5c
    tst r1, #0x1
    bne L_0200ed5c
    ldr r0, =data_020d6218
    ldr lr, =0x5000400
    ldr r0, [r0, #0x4]
    mov ip, #0x200
    and r0, r0, #0x7c0
    mov r0, r0, lsr #0x6
    cmp r0, #0x6
    blt L_0200ec10
L_0200ebbc:
    ldrh r0, [lr, #0x0]
    and r3, r0, #0x1f
    mov r1, r0, asr #0x5
    mov r0, r0, asr #0xa
    cmp r3, #0x1f
    and r2, r1, #0x1f
    and r1, r0, #0x1f
    bge L_0200ebe4
    cmp r3, #0x9
    addhs r3, r3, #0x1
L_0200ebe4:
    cmp r2, #0x1f
    bge L_0200ebf4
    cmp r2, #0x9
    addhs r2, r2, #0x1
L_0200ebf4:
    add r0, r3, r2, lsl #0x5
    add r0, r0, r1, lsl #0xa
    sub ip, ip, #0x1
    cmp ip, #0x0
    strh r0, [lr], #0x2
    bgt L_0200ebbc
    b L_0200ed5c
L_0200ec10:
    ldrh r0, [lr, #0x0]
    sub ip, ip, #0x1
    mov r1, r0, asr #0x5
    and r3, r0, #0x1f
    cmp r3, #0x1f
    and r2, r1, #0x1f
    mov r0, r0, asr #0xa
    addlt r3, r3, #0x1
    cmp r2, #0x1f
    addlt r2, r2, #0x1
    and r1, r0, #0x1f
    add r0, r3, r2, lsl #0x5
    add r0, r0, r1, lsl #0xa
    cmp ip, #0x0
    strh r0, [lr], #0x2
    bgt L_0200ec10
    ldr lr, =0x5000400
    mov ip, #0x200
L_0200ec58:
    ldrh r2, [lr, #0x0]
    mov r0, r2, asr #0xa
    mov r1, r2, asr #0x5
    and r3, r0, #0x1f
    cmp r3, #0x1f
    and r2, r2, #0x1f
    and r0, r1, #0x1f
    bge L_0200ec80
    cmp r3, #0x9
    addhs r3, r3, #0x1
L_0200ec80:
    add r0, r2, r0, lsl #0x5
    add r0, r0, r3, lsl #0xa
    sub ip, ip, #0x1
    cmp ip, #0x0
    strh r0, [lr], #0x2
    bgt L_0200ec58
    b L_0200ed5c
L_0200ec9c:
    cmp r1, #0x3c
    bls L_0200ed00
    ldr r0, =data_020be104
    mov r1, #0xf
    bl func_02007340
    movs r1, r0
    beq L_0200ece8
    ldr r0, [r4, #0x560]
    add r2, r1, #0x28
    cmp r0, #0x1000
    moveq r0, #0x2a
    movne r0, #0x2b
    str r0, [r1, #0x24]
    mov r0, #0x0
    swpb r0, r0, [r2]
    ldr r2, =data_020c4328
    ldr r0, =data_020c46f0
    ldr r2, [r2, #0x3d4]
    bl func_02007f84
L_0200ece8:
    ldr r0, =data_020b3850
    ldr r1, [r0, #0x0]
    ldr r0, [r0, #0x4]
    str r1, [r4, #0x558]
    str r0, [r4, #0x55c]
    b L_0200ed5c
L_0200ed00:
    ldr r0, [r4, #0x560]
    cmp r0, #0x1000
    bne L_0200ed5c
    ldr lr, =0x5000400
    mov ip, #0x200
L_0200ed14:
    ldrh r0, [lr, #0x0]
    sub ip, ip, #0x1
    mov r1, r0, asr #0x5
    and r3, r0, #0x1f
    cmp r3, #0x1f
    mov r0, r0, asr #0xa
    and r2, r1, #0x1f
    addlt r3, r3, #0x1
    cmp r2, #0x1f
    and r1, r0, #0x1f
    addlt r2, r2, #0x1
    cmp r1, #0x1f
    addlt r1, r1, #0x1
    add r0, r3, r2, lsl #0x5
    add r0, r0, r1, lsl #0xa
    cmp ip, #0x0
    strh r0, [lr], #0x2
    bgt L_0200ed14
L_0200ed5c:
    add r0, r4, #0x200
    ldrh r1, [r0, #0x9a]
    add r1, r1, #0x1
    strh r1, [r0, #0x9a]
    ldmfd sp!, {r4, pc}
}
// clang-format on
