#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201b964();
extern void func_0201c198();
extern void func_0201c2c4();
extern void func_02054d64();
extern void func_02056e70();
extern void func_02058728();
extern void func_0205894c();
extern void func_0205f698();
extern void func_0206751c();
extern void func_0206d37c();
extern void func_0206d67c();
extern char data_020bfc1c[];
extern char data_020c3b24[];
extern char data_020c3f44[];
extern char data_020c4328[];
extern char data_020d61c0[];
// clang-format off
asm void func_0206d08c(void) {
    stmfd sp!, {r4, r5, r6, r7, lr}
    sub sp, sp, #0xc
    mov r7, r0
    mov r6, r1
    bl func_0206d67c
    cmp r0, #0x0
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, pc}
    ldr r4, =data_020c4328
    mov r0, #0x0
    str r0, [sp, #0x8]
    mov r1, r4
    ldr r2, [r1, #0x0]
    add r0, sp, #0x0
    ldr r2, [r2, #0x14]
    blx r2
    ldrh r3, [sp, #0x0]
    ldrh r2, [sp, #0x2]
    add r0, r7, #0x200
    mvn r1, #0x0
    strh r3, [r0, #0x4]
    strh r2, [r0, #0x6]
    ldrh r3, [sp, #0x4]
    ldrh r2, [sp, #0x6]
    strh r3, [r0, #0x8]
    strh r2, [r0, #0xa]
    ldrsb r0, [r0, #0x7]
    cmp r0, r1
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, pc}
    ldr r0, =data_020c3b24
    ldrsb r1, [r0, #0xfc]
    bl func_02058728
    add r1, r7, #0x204
    bl func_02056e70
    add r1, r7, #0x200
    ldr r2, [r0, #0x8]
    ldrsh r5, [r1, #0x8]
    ldrsh r3, [r1, #0xa]
    ldrsh r2, [r2, #0x8]
    ldr ip, [r0, #0x10]
    mov r0, r4
    mla r2, r3, r2, r5
    mov r1, #0x20
    add r5, ip, r2, lsl #0x2
    bl func_0206751c
    cmp r0, #0x0
    bne L_0206d1e4
    ldr r0, [r4, #0x3d4]
    cmp r0, #0x0
    bne L_0206d2f8
    ldr r2, [sp, #0x8]
    mov r0, #0xc
    mla r1, r2, r0, r7
    mov r2, #0x49
    str r2, [r1, #0x174]
    ldr r1, [sp, #0x8]
    mov r2, #0x7
    mla r0, r1, r0, r7
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r2, [sp, #0x8]
    mov r0, r4
    add r2, r2, #0x1
    mov r1, #0x2
    str r2, [sp, #0x8]
    bl func_0206751c
    cmp r0, #0x0
    beq L_0206d2f8
    ldr r0, [r5, #0x0]
    tst r0, #0xc000
    bne L_0206d2f8
    ldr r2, [sp, #0x8]
    mov r0, #0xc
    mla r1, r2, r0, r7
    ldr r3, =0xd4d
    mov r2, #0x5
    str r3, [r1, #0x174]
    ldr r1, [sp, #0x8]
    mla r0, r1, r0, r7
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
    b L_0206d2f8
L_0206d1e4:
    ldr r0, [r5, #0x0]
    tst r0, #0xc000
    bne L_0206d26c
    ldr r0, =data_020c3b24
    ldrsb r1, [r0, #0xfc]
    bl func_0205894c
    ldr r0, [r0, #0x8]
    tst r0, #0x10
    bne L_0206d26c
    ldr r0, =data_020c3f44
    ldr r1, =0x469724a2
    bl func_0205f698
    mov r1, r0
    ldr r0, =data_020bfc1c
    mov r2, #0x0
    bl func_02054d64
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
    cmp r0, #0x0
    beq L_0206d26c
    ldr r2, [sp, #0x8]
    mov r0, #0xc
    mla r1, r2, r0, r7
    ldr r3, =0xb0b
    mov r2, #0x0
    str r3, [r1, #0x174]
    ldr r1, [sp, #0x8]
    mla r0, r1, r0, r7
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
L_0206d26c:
    ldr r0, [r5, #0x0]
    ands r0, r0, #0xc000
    cmpne r0, #0x4000
    cmpne r0, #0xc000
    bne L_0206d2f8
    ldr r0, [r4, #0x3d4]
    cmp r0, #0x0
    bne L_0206d2f8
    ldr r2, [sp, #0x8]
    mov r0, #0xc
    mla r1, r2, r0, r7
    ldr r2, =0xd4d
    mov r3, #0x5
    str r2, [r1, #0x174]
    ldr r2, [sp, #0x8]
    mla r1, r2, r0, r7
    add r2, r1, #0x17c
    swpb r1, r3, [r2]
    ldr r1, [sp, #0x8]
    add r2, r1, #0x1
    str r2, [sp, #0x8]
    ldr r1, [r5, #0x0]
    tst r1, #0xc000
    bne L_0206d2f8
    mla r1, r2, r0, r7
    mov r2, #0x1a
    str r2, [r1, #0x174]
    ldr r1, [sp, #0x8]
    mov r2, #0x6
    mla r0, r1, r0, r7
    add r1, r0, #0x17c
    swpb r0, r2, [r1]
    ldr r0, [sp, #0x8]
    add r0, r0, #0x1
    str r0, [sp, #0x8]
L_0206d2f8:
    add r2, sp, #0x8
    mov r0, r7
    mov r1, r5
    bl func_0206d37c
    ldr r2, [sp, #0x8]
    cmp r2, #0x0
    movle r0, #0x0
    addle sp, sp, #0xc
    strle r0, [r7, #0x20c]
    ldmlefd sp!, {r4, r5, r6, r7, pc}
    ldr r0, =data_020d61c0
    add r1, r7, #0x174
    ldr r4, [r0, #0x10]
    mov r3, #0x0
    mov r0, r4
    bl func_0201b964
    mov r0, r4
    ldmia r6, {r1, r2}
    bl func_0201c2c4
    mov r0, r4
    bl func_0201c198
    mov r0, #0x4
    str r0, [r7, #0x20c]
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, pc}
}
// clang-format on
