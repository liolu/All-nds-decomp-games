#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02058994();
extern void func_02085758();
extern void func_02093a3c();
extern void func_02093bf8();
extern void func_02093dd0();
extern void func_02096514();
extern void func_02096714();
extern void func_0209678c();
extern void func_020967a0();
extern void func_0209682c();
extern void func_02096878();
extern void func_02096920();
extern char data_020bbb80[];
extern char func_02058c34[];
// clang-format off
asm void func_020589cc(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x48
    str r0, [sp, #0x4]
    ldr r0, [r0, #0x0]
    ldr r1, =data_020bbb80
    bl func_02093dd0
    str r0, [sp, #0x14]
    ldr r0, [sp, #0x4]
    ldr r1, [sp, #0x14]
    ldr r0, [r0, #0x0]
    bl func_02093a3c
    mov r6, r0
    add r0, sp, #0x3c
    mov r1, r6
    bl func_02096920
    add r0, sp, #0x3c
    bl func_0209678c
    mov r2, #0x0
    ldr r3, =func_02058c34
    mov r1, #0xc
    str r0, [sp, #0x10]
    str r2, [sp, #0x0]
    bl func_02085758
    ldr r1, [sp, #0x4]
    str r0, [r1, #0x108]
    ldr r1, [sp, #0x10]
    ldr r0, [sp, #0x4]
    str r1, [r0, #0x10c]
    mov r0, r1
    cmp r0, #0x0
    mov r0, #0x0
    str r0, [sp, #0xc]
    ble L_02058bf8
    str r0, [sp, #0x8]
L_02058a54:
    ldr r0, [sp, #0x4]
    ldr r2, [sp, #0xc]
    ldr r4, [r0, #0x108]
    ldr r3, [sp, #0x8]
    add r0, sp, #0x30
    add r1, sp, #0x3c
    add r7, r4, r3
    bl func_02096714
    mov r8, #0x0
    add r0, sp, #0x30
    mov r9, r8
    bl func_0209678c
    cmp r0, #0x0
    ble L_02058bbc
    ldr r11, =0x11b44
    add r4, sp, #0x18
    add r5, sp, #0x24
L_02058a98:
    mov r0, r5
    add r1, sp, #0x30
    mov r2, r9
    bl func_02096714
    mov r0, r5
    bl func_020967a0
    cmp r0, r11
    bgt L_02058ae0
    bge L_02058b10
    ldr r1, =0x88b0d82a
    cmp r0, r1
    bgt L_02058ad0
    beq L_02058b68
    b L_02058ba8
L_02058ad0:
    ldr r1, =0xd7cdaada
    cmp r0, r1
    beq L_02058b2c
    b L_02058ba8
L_02058ae0:
    ldr r1, =0x421b2a85
    cmp r0, r1
    bgt L_02058b00
    bge L_02058b40
    ldr r1, =0x348a45e8
    cmp r0, r1
    beq L_02058b58
    b L_02058ba8
L_02058b00:
    ldr r1, =0x636bcc82
    cmp r0, r1
    orreq r8, r8, #0x10
    b L_02058ba8
L_02058b10:
    mov r0, r5
    bl func_0209682c
    mov r1, r0
    mov r0, r6
    bl func_02096514
    swpb r0, r0, [r7]
    b L_02058ba8
L_02058b2c:
    mov r0, r5
    bl func_02096878
    bl func_02058994
    orr r8, r8, r0
    b L_02058ba8
L_02058b40:
    mov r0, r5
    bl func_02096878
    ldr r1, =0x2deceb33
    cmp r0, r1
    orreq r8, r8, #0x8
    b L_02058ba8
L_02058b58:
    mov r0, r5
    bl func_02096878
    str r0, [r7, #0x4]
    b L_02058ba8
L_02058b68:
    mov r10, #0x0
L_02058b6c:
    mov r0, r4
    mov r1, r5
    mov r2, r10
    bl func_02096714
    mov r0, r4
    bl func_0209682c
    mov r1, r0
    mov r0, r6
    bl func_02096514
    add r1, r7, r10
    add r1, r1, #0x1
    swpb r0, r0, [r1]
    add r10, r10, #0x1
    cmp r10, #0x3
    blt L_02058b6c
L_02058ba8:
    add r9, r9, #0x1
    add r0, sp, #0x30
    bl func_0209678c
    cmp r9, r0
    blt L_02058a98
L_02058bbc:
    ldr r0, [sp, #0x4]
    ldr r1, [r0, #0x108]
    ldr r0, [sp, #0xc]
    add r0, r0, #0x1
    str r0, [sp, #0xc]
    ldr r0, [sp, #0x8]
    add r0, r1, r0
    str r8, [r0, #0x8]
    ldr r1, [sp, #0xc]
    ldr r0, [sp, #0x10]
    cmp r1, r0
    ldr r0, [sp, #0x8]
    add r0, r0, #0xc
    str r0, [sp, #0x8]
    blt L_02058a54
L_02058bf8:
    ldr r0, [sp, #0x4]
    ldr r1, [sp, #0x14]
    ldr r0, [r0, #0x0]
    bl func_02093bf8
    add sp, sp, #0x48
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
