#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0201c934();
extern void func_0206446c();
extern void func_020646bc();
extern void func_020964d8();
extern void func_02096514();
extern void func_02096530();
extern void func_02096714();
extern void func_0209678c();
extern void func_020967b4();
extern void func_02096804();
extern void func_0209682c();
extern void func_02096920();
extern void func_020a1f24();
extern void func_020a2934();
extern void func_020a37f8();
extern char data_020ae644[];
extern char data_020ae654[];
extern char data_020be32c[];
extern char data_020d6224[];
// clang-format off
asm void func_0201d24c(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x30
    mov r10, r0
    ldr r1, [r10, #0x50]
    add r0, sp, #0x24
    bl func_02096920
    mov r0, #0x0
    str r0, [sp, #0x8]
    str r0, [r10, #0xc]
    b L_0201d5d4
L_0201d274:
    add r0, sp, #0x18
    add r1, sp, #0x24
    mov r2, r4
    bl func_02096714
    add r0, sp, #0x18
    bl func_02096804
    cmp r0, #0x0
    bne L_0201d5c4
    ldr r1, =0x6c32238
    add r0, sp, #0x18
    bl func_020967b4
    cmp r0, #0x0
    beq L_0201d2d4
    mov r0, #0x0
    str r0, [r10, #0x4]
    ldr r1, [r10, #0x28]
    mov r0, #0x1
    str r0, [sp, #0x8]
    str r1, [r10, #0x1c]
    ldr r1, [r10, #0x2c]
    mov r0, #0x2
    str r0, [sp, #0x4]
    str r1, [r10, #0x20]
    b L_0201d328
L_0201d2d4:
    ldr r1, =0x3a283a11
    add r0, sp, #0x18
    bl func_020967b4
    cmp r0, #0x0
    beq L_0201d310
    mov r0, #0x1
    str r0, [sp, #0x8]
    str r0, [r10, #0x4]
    ldr r1, [r10, #0x34]
    mov r0, #0x2
    str r1, [r10, #0x1c]
    str r0, [sp, #0x4]
    ldr r0, [r10, #0x38]
    str r0, [r10, #0x20]
    b L_0201d328
L_0201d310:
    ldr r1, =0x2de73b4e
    add r0, sp, #0x18
    bl func_020967b4
    cmp r0, #0x0
    movne r0, #0x1
    strne r0, [r10, #0x10]
L_0201d328:
    ldr r0, [sp, #0x8]
    cmp r0, #0x0
    beq L_0201d590
    mov r7, #0x0
    add r0, sp, #0x18
    str r7, [r10, #0x5c]
    mov r1, #0x5a
    str r1, [r10, #0x58]
    bl func_0209678c
    cmp r0, #0x0
    ble L_0201d590
    ldr r11, =data_020ae654
    ldr r5, =data_020be32c
    add r6, sp, #0xc
    mvn r4, #0x0
L_0201d364:
    mov r0, r6
    add r1, sp, #0x18
    mov r2, r7
    bl func_02096714
    mov r0, r6
    bl func_02096804
    cmp r0, #0x0
    beq L_0201d57c
    mov r0, r6
    bl func_0209682c
    mov r8, r0
    ldr r0, [r10, #0x50]
    mov r1, r8
    mov r2, #0x1
    bl func_020964d8
    mov r9, r0
    ldr r1, =0x9d5bba8e
    mov r0, r6
    bl func_020967b4
    cmp r0, #0x0
    cmpne r9, #0x0
    beq L_0201d454
    ldr r0, [r10, #0x50]
    mov r1, r8
    bl func_02096514
    mov r1, r0
    cmp r1, r4
    bne L_0201d3ec
    ldr r0, =data_020d6224
    bl func_020a1f24
    ldr r1, [r10, #0x4]
    and r0, r0, #0x7
    add r0, r0, r1, lsl #0x3
    ldr r1, [r11, r0, lsl #0x2]
L_0201d3ec:
    ldr ip, [r5, #0x0]
    ldr r2, =data_020ae644
    ldr r0, [r10, #0x7c]
    ldr r2, [r2, ip, lsl #0x2]
    mov r3, #0x2
    bl func_0206446c
    ldr r1, [r10, #0xc]
    add r1, r10, r1, lsl #0x2
    str r0, [r1, #0x6c]
    ldr r0, [r5, #0x0]
    add r0, r0, #0x1
    str r0, [r5, #0x0]
    cmp r0, #0x4
    movge r0, #0x0
    strge r0, [r5, #0x0]
    ldr r0, [r10, #0xc]
    ldr r1, [r10, #0x1c]
    add r0, r10, r0, lsl #0x2
    ldr r2, [r10, #0x20]
    ldr r0, [r0, #0x6c]
    add r1, r1, #0xa000
    add r2, r2, #0xe000
    bl func_020646bc
    ldr r0, [r10, #0xc]
    add r0, r0, #0x1
    str r0, [r10, #0xc]
L_0201d454:
    ldr r1, =0xa7ab6bbd
    mov r0, r6
    bl func_020967b4
    cmp r0, #0x0
    beq L_0201d50c
    cmp r9, #0x0
    beq L_0201d57c
    mov r1, r8
    ldr r0, [r10, #0x50]
    bl func_02096514
    mov r1, r0
    cmp r1, r4
    bne L_0201d4a0
    ldr r0, =data_020d6224
    bl func_020a1f24
    ldr r1, [r10, #0x4]
    and r0, r0, #0x7
    add r0, r0, r1, lsl #0x3
    ldr r1, [r11, r0, lsl #0x2]
L_0201d4a0:
    ldr r8, [r5, #0x0]
    ldr r2, =data_020ae644
    ldr r0, [r10, #0x7c]
    ldr r2, [r2, r8, lsl #0x2]
    mov r3, #0x2
    bl func_0206446c
    ldr r1, [r10, #0xc]
    add r1, r10, r1, lsl #0x2
    str r0, [r1, #0x6c]
    ldr r0, [r5, #0x0]
    add r0, r0, #0x1
    str r0, [r5, #0x0]
    cmp r0, #0x4
    movge r0, #0x0
    strge r0, [r5, #0x0]
    ldr r0, [r10, #0xc]
    ldr r1, [r10, #0x1c]
    add r0, r10, r0, lsl #0x2
    ldr r2, [r10, #0x20]
    ldr r0, [r0, #0x6c]
    add r1, r1, #0x32000
    add r2, r2, #0xe000
    bl func_020646bc
    ldr r0, [r10, #0xc]
    add r0, r0, #0x1
    str r0, [r10, #0xc]
    b L_0201d57c
L_0201d50c:
    ldr r1, =0x8b23574f
    mov r0, r6
    bl func_020967b4
    cmp r0, #0x0
    beq L_0201d540
    cmp r9, #0x0
    beq L_0201d57c
    ldr r0, [r10, #0x50]
    mov r1, r8
    bl func_02096514
    cmp r0, #0x0
    strgt r0, [r10, #0x58]
    b L_0201d57c
L_0201d540:
    ldr r1, =0x2ea70208
    mov r0, r6
    bl func_020967b4
    cmp r0, #0x0
    beq L_0201d57c
    ldr r0, [r10, #0x50]
    mov r1, r8
    bl func_02096530
    mov r8, r0
    bl func_020a2934
    mov r2, #0x0
    mov r1, r8
    mov r3, #0x1
    str r2, [sp, #0x0]
    bl func_020a37f8
L_0201d57c:
    add r7, r7, #0x1
    add r0, sp, #0x18
    bl func_0209678c
    cmp r7, r0
    blt L_0201d364
L_0201d590:
    ldr r0, [r10, #0xc]
    cmp r0, #0x0
    beq L_0201d5c4
    mov r0, #0x6
    str r0, [r10, #0x24]
    ldr r0, [r10, #0xc]
    ldr r1, [sp, #0x4]
    cmp r0, #0x1
    moveq r0, #0x3
    streq r0, [r10, #0x24]
    mov r0, r10
    str r1, [r10, #0x60]
    bl func_0201c934
L_0201d5c4:
    ldrb r0, [r10, #0x54]
    add r1, r10, #0x54
    add r0, r0, #0x1
    swpb r0, r0, [r1]
L_0201d5d4:
    ldrb r4, [r10, #0x54]
    add r0, sp, #0x24
    bl func_0209678c
    cmp r4, r0
    bge L_0201d5f4
    ldr r0, [sp, #0x8]
    cmp r0, #0x0
    beq L_0201d274
L_0201d5f4:
    add r0, sp, #0x24
    bl func_0209678c
    ldrb r1, [r10, #0x54]
    cmp r1, r0
    ldreq r0, [r10, #0x40]
    orreq r0, r0, #0x10
    streq r0, [r10, #0x40]
    add sp, sp, #0x30
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
