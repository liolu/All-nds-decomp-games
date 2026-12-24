#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_02025df4();
extern void func_02025f84();
extern void func_02026160();
extern void func_0202640c();
extern void func_0204c194();
extern void func_0204d360();
extern void func_0208fa4c();
extern void func_02098b94();
extern void func_020a072c();
extern void func_020a0744();
extern char data_020d61c0[];
// clang-format off
asm void func_02025780(void) {
    stmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x28
    ldr r2, [r0, #0x0]
    mov r10, r0
    ldr r2, [r2, #0x30]
    mov r4, r1
    blx r2
    cmp r0, #0x0
    add r0, r10, #0x24
    ldr r2, [r0, #0x0]
    moveq r4, #0x1
    ldr r2, [r2, #0x4]
    mov r1, r4
    blx r2
    ldrh r1, [r10, #0x58]
    mov r4, r0
    tst r1, #0x8
    beq L_020257d8
    mov r0, r10
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
L_020257d8:
    ldr r0, [r10, #0xc]
    tst r0, #0x8
    add r0, r10, #0x108
    ldr r2, [r0, #0x0]
    movne r4, #0x1
    ldr r2, [r2, #0x4]
    mov r1, r4
    blx r2
    add r1, r10, #0x100
    ldrh r1, [r1, #0x3c]
    mov r9, r0
    tst r1, #0x8
    beq L_02025814
    mov r0, r10
    bl func_0202640c
L_02025814:
    add r5, r10, #0x3000
    mov r7, #0x0
    add r6, r10, #0x358
    add r4, r5, #0x3d0
    mov r11, #0xe4
L_02025828:
    mul r8, r7, r11
    add r0, r6, r8
    ldr r2, [r0, #0x0]
    mov r1, r9
    ldr r2, [r2, #0x4]
    blx r2
    add r1, r10, r8
    add r1, r1, #0x300
    ldrh r1, [r1, #0x8c]
    mov r9, r0
    tst r1, #0x8
    beq L_0202587c
    ldrb r2, [r5, #0x3d0]
    mov r0, #0xe4
    mov r1, #0x0
    mla r0, r2, r0, r6
    bl func_0204c194
    swpb r2, r7, [r4]
    add r0, r10, #0x274
    mov r1, r7, lsl #0x1
    bl func_0204d360
L_0202587c:
    add r0, r7, #0x1
    and r7, r0, #0xff
    cmp r7, #0xf
    blo L_02025828
    add r0, r10, #0x1ec
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x38]
    blx r1
    cmp r0, #0x0
    beq L_02025908
    add r0, r10, #0xe10
    mov r5, #0x0
    add r4, r0, #0x1000
    mov r6, #0xe4
L_020258b4:
    mul r7, r5, r6
    add r0, r4, r7
    ldr r2, [r0, #0x0]
    mov r1, r9
    ldr r2, [r2, #0x4]
    blx r2
    add r1, r10, r7
    add r1, r1, #0x1e00
    ldrh r1, [r1, #0x44]
    mov r9, r0
    tst r1, #0x8
    beq L_020258f4
    add r1, r5, #0x1
    mov r0, r10
    and r1, r1, #0xff
    bl func_02025df4
L_020258f4:
    add r0, r5, #0x1
    and r5, r0, #0xff
    cmp r5, #0xf
    blo L_020258b4
    b L_02025980
L_02025908:
    add r0, r10, #0x1ec
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x34]
    blx r1
    cmp r0, #0x0
    beq L_02025980
    add r0, r10, #0xb4
    mov r5, #0x0
    add r4, r0, #0x1000
    mov r6, #0xe4
L_02025930:
    mul r7, r5, r6
    add r0, r4, r7
    ldr r2, [r0, #0x0]
    mov r1, r9
    ldr r2, [r2, #0x4]
    blx r2
    add r1, r10, r7
    add r1, r1, #0x1000
    ldrh r1, [r1, #0xe8]
    mov r9, r0
    tst r1, #0x8
    beq L_02025970
    add r1, r5, #0x1
    mov r0, r10
    and r1, r1, #0xff
    bl func_02025df4
L_02025970:
    add r0, r5, #0x1
    and r5, r0, #0xff
    cmp r5, #0xf
    blo L_02025930
L_02025980:
    add r0, r10, #0x36c
    mov r6, r10
    add r5, r0, #0x2800
    mov r4, #0x0
L_02025990:
    mov r0, r5
    ldr r2, [r0, #0x0]
    mov r1, r9
    ldr r2, [r2, #0x4]
    blx r2
    add r1, r6, #0x2b00
    ldrh r1, [r1, #0xa0]
    mov r9, r0
    tst r1, #0x8
    beq L_020259c4
    mov r0, r10
    mov r1, r4
    bl func_02025f84
L_020259c4:
    add r4, r4, #0x1
    cmp r4, #0x4
    add r5, r5, #0xe4
    add r6, r6, #0xe4
    blt L_02025990
    add r0, r10, #0x2fc
    add r7, r0, #0x2c00
    add r5, r10, #0x3000
    add r0, r5, #0xd1
    mov r8, r10
    mov r6, #0x0
    str r7, [sp, #0x0]
    str r7, [sp, #0x4]
    add r4, r0, #0x300
    mvn r11, #0x0
L_02025a00:
    mov r0, r7
    mov r1, r9
    ldr r2, [r0, #0x0]
    ldr r2, [r2, #0x4]
    blx r2
    mov r9, r0
    add r0, r8, #0x2f00
    ldrh r0, [r0, #0x30]
    tst r0, #0x8
    beq L_02025a80
    ldr r0, [r5, #0x3d4]
    cmp r0, #0x2
    beq L_02025a40
    mov r0, r10
    mov r1, r11
    bl func_02025f84
L_02025a40:
    ldrb r3, [r5, #0x3d1]
    ldr r0, [sp, #0x0]
    mov r2, #0xe4
    mla r0, r3, r2, r0
    mov r1, #0x0
    bl func_0204c194
    swpb r0, r6, [r4]
    mov r2, #0xe4
    ldrb r3, [r5, #0x3d1]
    ldr r0, [sp, #0x4]
    mov r1, #0x1
    mla r0, r3, r2, r0
    bl func_0204c194
    ldr r0, [r5, #0x370]
    mov r1, r6
    bl func_0208fa4c
L_02025a80:
    add r7, r7, #0xe4
    add r8, r8, #0xe4
    add r6, r6, #0x1
    cmp r6, #0x5
    blt L_02025a00
    cmp r9, #0x0
    bne L_02025b14
    ldr r0, =data_020d61c0
    mov r1, #0x1
    ldr r0, [r0, #0x4]
    bl func_020a072c
    cmp r0, #0x0
    beq L_02025b14
    ldr r1, =data_020d61c0
    add r0, sp, #0x20
    ldr r1, [r1, #0x4]
    mov r2, #0x1
    bl func_020a0744
    ldr r1, =data_020d61c0
    add r0, sp, #0x18
    ldr r1, [r1, #0x4]
    ldr r4, [sp, #0x20]
    mov r2, #0x1
    bl func_020a0744
    add r0, r10, #0x3b8
    ldr r2, [sp, #0x1c]
    mov r1, r4
    add r0, r0, #0x3000
    bl func_02098b94
    cmp r0, #0x0
    addeq r0, r10, #0x3000
    moveq r1, #0x3e8
    streq r1, [r0, #0x3c8]
    beq L_02025b10
    mov r0, r10
    bl func_02026160
L_02025b10:
    mov r9, #0x1
L_02025b14:
    add r0, r10, #0x300
    ldrh r0, [r0, #0x4c]
    tst r0, #0x2
    beq L_02025b90
    ldr r1, =data_020d61c0
    add r0, sp, #0x10
    ldr r4, [r1, #0x4]
    mov r2, #0x1
    mov r1, r4
    bl func_020a0744
    add r0, sp, #0x8
    mov r1, r4
    mov r2, #0x1
    bl func_020a0744
    add r0, r10, #0x3b8
    ldr r1, [sp, #0x10]
    ldr r2, [sp, #0xc]
    add r0, r0, #0x3000
    bl func_02098b94
    cmp r0, #0x0
    beq L_02025b80
    ldr r0, =data_020d61c0
    mov r1, #0x1
    ldr r0, [r0, #0x4]
    bl func_020a072c
    cmp r0, #0x0
    bne L_02025b90
L_02025b80:
    add r0, r10, #0x274
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x8]
    blx r1
L_02025b90:
    mov r0, r9
    add sp, sp, #0x28
    ldmfd sp!, {r3, r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
