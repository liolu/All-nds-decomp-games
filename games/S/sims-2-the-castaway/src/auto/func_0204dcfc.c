#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0204db54();
extern void func_0204e410();
extern void func_0204e994();
extern void func_0204ea24();
extern void func_0208fa4c();
extern void func_02090d3c();
extern void func_0209a3b8();
extern void func_0209a4f0();
extern void func_0209a578();
extern void func_0209f044();
extern void func_020a1884();
extern char data_020b9c0c[];
extern char data_020b9c14[];
extern char data_020b9c1c[];
extern char data_020b9c20[];
extern char data_020bfbac[];
extern char data_020d6048[];
// clang-format off
asm void func_0204dcfc(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0xc
    mov r9, r0
    ldr r0, [r9, #0x74]
    tst r0, #0x2
    addeq sp, sp, #0xc
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
    ldr r0, [r9, #0x38]
    cmp r0, #0x4
    addls pc, pc, r0, lsl #0x2
    b L_0204dda8
L_0204dd28:
    b L_0204dd3c
    b L_0204dda0
    b L_0204dda8
    b L_0204dd68
    b L_0204dd94
L_0204dd3c:
    ldrsh r0, [r9, #0x34]
    add r0, r0, #0x1
    strh r0, [r9, #0x34]
    ldrsh r1, [r9, #0x36]
    ldrsh r0, [r9, #0x34]
    cmp r0, r1
    blt L_0204dda8
    strh r1, [r9, #0x34]
    mov r0, #0x1
    str r0, [r9, #0x38]
    b L_0204dda8
L_0204dd68:
    ldrsh r0, [r9, #0x34]
    sub r0, r0, #0x1
    strh r0, [r9, #0x34]
    ldrsh r0, [r9, #0x34]
    cmp r0, #0x0
    bgt L_0204dda8
    mov r0, #0x0
    strh r0, [r9, #0x34]
    mov r0, #0x4
    str r0, [r9, #0x38]
    b L_0204dda8
L_0204dd94:
    mov r0, #0x5
    str r0, [r9, #0x38]
    b L_0204dda8
L_0204dda0:
    mov r0, #0x2
    str r0, [r9, #0x38]
L_0204dda8:
    ldr r0, [r9, #0x50]
    mov r1, #0x0
    bl func_0208fa4c
    ldr r0, [r9, #0x54]
    mov r1, #0x0
    bl func_0208fa4c
    ldr r0, [r9, #0x58]
    mov r1, #0x0
    bl func_0208fa4c
    mov r11, r9
    add r10, r9, #0x7c
    mov r6, #0x0
L_0204ddd8:
    ldrh r0, [r11, #0xb0]
    tst r0, #0x4
    addne r0, r9, #0x2000
    strne r6, [r0, #0x9c0]
    ldrh r0, [r11, #0xb0]
    tst r0, #0x8
    beq L_0204e114
    mov r0, #0x0
    str r0, [sp, #0x8]
    cmp r6, #0x0
    mov r4, #0x1
    blt L_0204de3c
    cmp r6, #0x1c
    bgt L_0204de3c
    mov r0, r9
    bl func_0204ea24
    ldr r0, [r0, r6, lsl #0x2]
    tst r0, #0xff00
    movne r4, #0x2
    tst r0, #0xff0000
    movne r4, #0x3
    tst r0, #0xff000000
    str r0, [sp, #0x8]
    movne r4, #0x4
    b L_0204de48
L_0204de3c:
    cmp r6, #0x1f
    moveq r0, #0x20
    streq r0, [sp, #0x8]
L_0204de48:
    ldr r0, [sp, #0x8]
    cmp r0, #0x0
    beq L_0204df08
    add r0, r9, #0x178
    add r0, r0, #0x2800
    mov r1, #0x0
    bl func_0209a3b8
    add r1, r9, #0x2000
    ldr r1, [r1, #0x9bc]
    cmp r0, r1
    bge L_0204ded8
    add r0, sp, #0x8
    bl func_0209a4f0
    cmp r4, #0x0
    mov r1, #0x0
    bls L_0204decc
    add r0, r9, #0x1b8
    add r2, sp, #0x8
    add r0, r0, #0x2800
    add r3, r9, #0x2000
L_0204de98:
    ldr r5, [r0, #0x0]
    ldr r7, [r3, #0x9b8]
    add r5, r5, #0x1
    str r5, [r0, #0x0]
    add r5, r9, r7
    add r5, r5, #0x2000
    add r5, r5, #0x178
    add r1, r1, #0x1
    ldrb r8, [r2], #0x1
    add r7, r5, #0x800
    cmp r1, r4
    swpb r5, r8, [r7]
    blo L_0204de98
L_0204decc:
    ldr r0, [r9, #0x74]
    orr r0, r0, #0x4
    str r0, [r9, #0x74]
L_0204ded8:
    ldr r0, [r9, #0x4c]
    cmp r0, #0x1
    bne L_0204def0
    mov r0, r9
    mov r1, #0x0
    bl func_0204e410
L_0204def0:
    ldr r0, [r9, #0x4c]
    cmp r0, #0x4
    bne L_0204df08
    mov r0, r9
    mov r1, #0x3
    bl func_0204e410
L_0204df08:
    cmp r6, #0x20
    bne L_0204df9c
    ldr r0, [r9, #0x4c]
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_0204e114
L_0204df20:
    b L_0204df4c
    b L_0204df3c
    b L_0204e114
    b L_0204df6c
    b L_0204df5c
    b L_0204df8c
    b L_0204df7c
L_0204df3c:
    mov r0, r9
    mov r1, #0x0
    bl func_0204e410
    b L_0204e114
L_0204df4c:
    mov r0, r9
    mov r1, #0x1
    bl func_0204e410
    b L_0204e114
L_0204df5c:
    mov r0, r9
    mov r1, #0x3
    bl func_0204e410
    b L_0204e114
L_0204df6c:
    mov r0, r9
    mov r1, #0x4
    bl func_0204e410
    b L_0204e114
L_0204df7c:
    mov r0, r9
    mov r1, #0x5
    bl func_0204e410
    b L_0204e114
L_0204df8c:
    mov r0, r9
    mov r1, #0x6
    bl func_0204e410
    b L_0204e114
L_0204df9c:
    cmp r6, #0x1e
    bne L_0204e080
    add r0, r9, #0x2000
    ldr r0, [r0, #0x9b8]
    cmp r0, #0x0
    ble L_0204e114
    add r0, r9, #0x178
    add r0, r0, #0x2800
    mov r1, #0x0
    bl func_0209a3b8
    cmp r0, #0x0
    mov r7, #0x0
    ble L_0204e070
    sub r5, r0, #0x1
    mov r8, r7
    cmp r5, #0x0
    ble L_0204e008
    add r0, r9, #0x178
    add r4, r0, #0x2800
L_0204dfe8:
    add r1, sp, #0x4
    add r0, r4, r7
    bl func_0209a578
    ldr r0, [sp, #0x4]
    add r8, r8, #0x1
    cmp r8, r5
    add r7, r7, r0
    blt L_0204dfe8
L_0204e008:
    add r0, r9, #0x178
    add r0, r0, #0x2800
    add r1, sp, #0x4
    add r0, r0, r7
    bl func_0209a578
    add r0, r9, #0x2000
    ldr r3, [r0, #0x9b8]
    ldr r2, [sp, #0x4]
    mov r1, r7
    sub r2, r3, r2
    str r2, [r0, #0x9b8]
    ldr r0, [sp, #0x4]
    add r0, r7, r0
    cmp r7, r0
    bge L_0204e070
    mov r0, #0x0
L_0204e048:
    add r2, r9, r1
    add r2, r2, #0x2000
    add r2, r2, #0x178
    add r3, r2, #0x800
    swpb r2, r0, [r3]
    add r1, r1, #0x1
    ldr r2, [sp, #0x4]
    add r2, r7, r2
    cmp r1, r2
    blt L_0204e048
L_0204e070:
    ldr r0, [r9, #0x74]
    orr r0, r0, #0x4
    str r0, [r9, #0x74]
    b L_0204e114
L_0204e080:
    sub r0, r6, #0x25
    cmp r0, #0x1
    bhi L_0204e0a8
    cmp r6, #0x26
    moveq r0, #0x1
    movne r0, #0x2
    str r0, [r9, #0x78]
    mov r0, r9
    bl func_0204e994
    b L_0204e114
L_0204e0a8:
    cmp r6, #0x21
    bne L_0204e0d0
    ldr r0, [r9, #0x4c]
    cmp r0, #0x0
    cmpne r0, #0x1
    beq L_0204e114
    mov r0, r9
    mov r1, #0x0
    bl func_0204e410
    b L_0204e114
L_0204e0d0:
    cmp r6, #0x22
    bne L_0204e0f4
    ldr r0, [r9, #0x4c]
    cmp r0, #0x2
    beq L_0204e114
    mov r0, r9
    mov r1, #0x2
    bl func_0204e410
    b L_0204e114
L_0204e0f4:
    cmp r6, #0x23
    bne L_0204e114
    ldr r0, [r9, #0x4c]
    cmp r0, #0x3
    beq L_0204e114
    mov r0, r9
    mov r1, #0x3
    bl func_0204e410
L_0204e114:
    ldrh r0, [r11, #0xb0]
    tst r0, #0x1
    beq L_0204e288
    mov r0, r10
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x0]
    ldr r1, [r9, #0x50]
    mov r0, r10
    str r2, [r1, #0x0]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x4]
    ldr r1, [r9, #0x50]
    mov r0, r10
    str r2, [r1, #0x4]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r0, [r0, #0x0]
    ldr r1, [r9, #0x54]
    add r2, r0, #0x20000
    mov r0, r10
    str r2, [r1, #0x0]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r2, [r0, #0x4]
    ldr r1, [r9, #0x54]
    mov r0, r10
    str r2, [r1, #0x4]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r1, [r0, #0x0]
    ldr r0, [r9, #0x58]
    add r1, r1, #0x40000
    str r1, [r0, #0x0]
    mov r0, r10
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x10]
    blx r1
    ldr r1, [r0, #0x4]
    cmp r6, #0x21
    ldr r0, [r9, #0x58]
    str r1, [r0, #0x4]
    blt L_0204e1fc
    cmp r6, #0x24
    bgt L_0204e1fc
    ldr r0, [r9, #0x50]
    mov r1, #0x2
    bl func_0208fa4c
    ldr r0, [r9, #0x54]
    mov r1, #0x3
    bl func_0208fa4c
    b L_0204e288
L_0204e1fc:
    cmp r6, #0x1d
    cmpne r6, #0x1e
    cmpne r6, #0x20
    bne L_0204e228
    ldr r0, [r9, #0x50]
    mov r1, #0x2
    bl func_0208fa4c
    ldr r0, [r9, #0x54]
    mov r1, #0x3
    bl func_0208fa4c
    b L_0204e288
L_0204e228:
    cmp r6, #0x1f
    bne L_0204e258
    ldr r0, [r9, #0x50]
    mov r1, #0x4
    bl func_0208fa4c
    ldr r0, [r9, #0x54]
    mov r1, #0x6
    bl func_0208fa4c
    ldr r0, [r9, #0x58]
    mov r1, #0x5
    bl func_0208fa4c
    b L_0204e288
L_0204e258:
    sub r0, r6, #0x25
    cmp r0, #0x1
    ldr r0, [r9, #0x50]
    bhi L_0204e280
    mov r1, #0x4
    bl func_0208fa4c
    ldr r0, [r9, #0x54]
    mov r1, #0x5
    bl func_0208fa4c
    b L_0204e288
L_0204e280:
    mov r1, #0x1
    bl func_0208fa4c
L_0204e288:
    add r6, r6, #0x1
    cmp r6, #0x27
    add r11, r11, #0xe4
    add r10, r10, #0xe4
    blt L_0204ddd8
    ldr r0, =data_020bfbac
    ldr r1, [r0, #0x0]
    add r1, r1, #0x1
    str r1, [r0, #0x0]
    cmp r1, #0xa
    movhi r1, #0x0
    strhi r1, [r0, #0x0]
    add r0, r9, #0x2000
    ldr r0, [r0, #0x974]
    cmp r0, #0x0
    beq L_0204e360
    ldr r0, =data_020bfbac
    ldr r0, [r0, #0x0]
    cmp r0, #0x5
    bls L_0204e31c
    bl func_020a1884
    mov r4, r0
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    ldreq r1, [r4, #0x1c]
    add r0, r9, #0x178
    ldrne r1, [r4, #0x18]
    add r0, r0, #0x2800
    str r0, [sp, #0x0]
    add r2, r9, #0x2000
    add r0, r9, #0x338
    ldr r3, [r2, #0x974]
    ldr r2, =data_020b9c0c
    add r0, r0, #0x2000
    bl func_02090d3c
    b L_0204e3dc
L_0204e31c:
    bl func_020a1884
    mov r4, r0
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    ldreq r1, [r4, #0x1c]
    add r0, r9, #0x178
    ldrne r1, [r4, #0x18]
    add r0, r0, #0x2800
    str r0, [sp, #0x0]
    add r2, r9, #0x2000
    add r0, r9, #0x338
    ldr r3, [r2, #0x974]
    ldr r2, =data_020b9c14
    add r0, r0, #0x2000
    bl func_02090d3c
    b L_0204e3dc
L_0204e360:
    ldr r0, =data_020bfbac
    ldr r0, [r0, #0x0]
    cmp r0, #0x5
    bls L_0204e3a8
    bl func_020a1884
    mov r4, r0
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    ldreq r1, [r4, #0x1c]
    add r0, r9, #0x338
    add r3, r9, #0x178
    ldrne r1, [r4, #0x18]
    ldr r2, =data_020b9c1c
    add r0, r0, #0x2000
    add r3, r3, #0x2800
    bl func_02090d3c
    b L_0204e3dc
L_0204e3a8:
    bl func_020a1884
    mov r4, r0
    ldr r0, =data_020d6048
    bl func_0209f044
    cmp r0, #0x7
    ldreq r1, [r4, #0x1c]
    add r0, r9, #0x338
    add r3, r9, #0x178
    ldrne r1, [r4, #0x18]
    ldr r2, =data_020b9c20
    add r0, r0, #0x2000
    add r3, r3, #0x2800
    bl func_02090d3c
L_0204e3dc:
    ldr r1, [r9, #0x74]
    mov r0, r9
    bic r1, r1, #0x4
    str r1, [r9, #0x74]
    bl func_0204db54
    add sp, sp, #0xc
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, pc}
}
// clang-format on
