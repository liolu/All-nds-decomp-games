/* compiler: 2.0/sp1p5 */
extern void VxVideo_PlaneLuma16x16();
extern void VxVideo_PlaneLuma16x8();
extern void VxVideo_PlaneLuma16x4();
extern void VxVideo_PlaneLuma8x16();
extern void VxVideo_PlaneLuma8x8();
extern void VxVideo_PlaneLuma8x4();
extern void VxVideo_PlaneLuma4x16();
extern void VxVideo_PlaneLuma4x8();
extern void VxVideo_PlaneLuma4x4();
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void VxVideo_PredDcAndPlane(void) {
    ldr r7, [r0, #-8]
    ldr r9, [r0]
    add r7, r7, r9
    cmp r9, #0
    moveq r8, #0x80
    beq L_01ff886c
    movs r11, r9, lsl #0x18
    beq L_01ff8810
    movs r11, r9, lsr #8
    beq L_01ff8840
    mov r11, #0
    sub r6, r7, #0x100
    mov r10, r4
L_01ff87b4:
    ldrb r9, [r6], #1
    subs r10, r10, #1
    add r11, r11, r9
    bne L_01ff87b4
    add r11, r11, r4, lsr #1
    sub r9, pc, #0x58
    ldrb r9, [r9, r4, lsr #2]
    mov r8, #0
    sub r6, r7, #1
    mov r11, r11, lsr r9
    mov r10, r5
L_01ff87e0:
    ldrb r9, [r6], #0x100
    subs r10, r10, #1
    add r8, r8, r9
    bne L_01ff87e0
    add r8, r8, r5, lsr #1
    sub r9, pc, #0x84
    ldrb r9, [r9, r5, lsr #2]
    mov r8, r8, lsr r9
    add r8, r8, r11
    add r8, r8, #1
    mov r8, r8, lsr #1
    b L_01ff886c
L_01ff8810:
    mov r8, #0
    sub r6, r7, #0x100
    mov r10, r4
L_01ff881c:
    ldrb r9, [r6], #1
    subs r10, r10, #1
    add r8, r8, r9
    bne L_01ff881c
    add r8, r8, r4, lsr #1
    sub r9, pc, #0xc0
    ldrb r9, [r9, r4, lsr #2]
    mov r8, r8, lsr r9
    b L_01ff886c
L_01ff8840:
    mov r8, #0
    sub r6, r7, #1
    mov r10, r5
L_01ff884c:
    ldrb r9, [r6], #0x100
    subs r10, r10, #1
    add r8, r8, r9
    bne L_01ff884c
    add r8, r8, r5, lsr #1
    sub r9, pc, #0xf0
    ldrb r9, [r9, r5, lsr #2]
    mov r8, r8, lsr r9
L_01ff886c:
    orr r9, r8, r8, lsl #8
    orr r9, r9, r9, lsl #16
    mov r10, r5
L_01ff8878:
    mov r8, r4
L_01ff887c:
    str r9, [r7], #4
    subs r8, r8, #4
    bne L_01ff887c
    subs r10, r10, #1
    moveq pc, lr
    add r7, r7, #0x100
    sub r7, r7, r4
    b L_01ff8878
    dcd VxVideo_PlaneLuma4x4
    dcd VxVideo_PlaneLuma8x4
    dcd VxVideo_PlaneLuma16x4
    dcd 0x00000000
    dcd VxVideo_PlaneLuma4x8
    dcd VxVideo_PlaneLuma8x8
    dcd VxVideo_PlaneLuma16x8
    dcd 0x00000000
    dcd VxVideo_PlaneLuma4x16
    dcd VxVideo_PlaneLuma8x16
    dcd VxVideo_PlaneLuma16x16
    ldr r7, [r0, #-8]
    ldr r9, [r0]
    add r7, r7, r9
    add r8, r7, r4
    ldrb r9, [r8, #-0x101]
    add r10, r7, r5, lsl #8
    ldrb r11, [r10, #-0x101]
    add r6, r9, r11
    add r6, r6, #1
    mov r6, r6, lsr #1
    add r8, r10, r4
    strb r6, [r8, #-0x101]
    stmfd sp!, {r4, lr}
    sub r8, pc, #0x68
    mov r9, r4, lsr #3
    mov r10, r5, lsr #3
    add r9, r9, r10, lsl #2
    ldr r8, [r8, r9, lsl #2]
    mov r4, r7
    mov lr, pc
    mov pc, r8
    ldmfd sp!, {r4, pc}
    dcd 0x00020100
    dcd 0x00000003
    stmfd sp!, {lr}
    ldr r7, [r0, #-4]
    ldr r9, [r0, #4]
    add r7, r7, r9
    cmp r9, #0
    moveq r8, #0x80
    moveq ip, #0x80
    beq L_01ff8a80
    movs r8, r9, lsl #0x18
    beq L_01ff89f8
    movs r8, r9, lsr #8
    beq L_01ff8a3c
    mov r8, #0
    mov ip, #0
    sub r6, r7, #0x100
    mov r10, r4, lsr #1
L_01ff8968:
    ldrh r9, [r6], #2
    subs r10, r10, #1
    add ip, ip, r9, lsr #8
    and r9, r9, #0xff
    add r8, r8, r9
    bne L_01ff8968
    add r8, r8, r4, lsr #2
    add ip, ip, r4, lsr #2
    sub r9, pc, #0x70
    ldrb r9, [r9, r4, lsr #2]
    mov lr, #0
    mov r11, #0
    mov r8, r8, lsr r9
    mov ip, ip, lsr r9
    sub r6, r7, #2
    mov r10, r5, lsr #1
L_01ff89a8:
    ldrh r9, [r6]
    add r6, r6, #0x100
    subs r10, r10, #1
    add r11, r11, r9, lsr #8
    and r9, r9, #0xff
    add lr, lr, r9
    bne L_01ff89a8
    add lr, lr, r5, lsr #2
    add r11, r11, r5, lsr #2
    sub r9, pc, #0xb4
    ldrb r9, [r9, r5, lsr #2]
    mov lr, lr, lsr r9
    mov r11, r11, lsr r9
    add r8, r8, lr
    add ip, ip, r11
    add r8, r8, #1
    add ip, ip, #1
    mov r8, r8, lsr #1
    mov ip, ip, lsr #1
    b L_01ff8a80
L_01ff89f8:
    mov r8, #0
    mov ip, #0
    sub r6, r7, #0x100
    mov r10, r4, lsr #1
L_01ff8a08:
    ldrh r9, [r6], #2
    subs r10, r10, #1
    add ip, ip, r9, lsr #8
    and r9, r9, #0xff
    add r8, r8, r9
    bne L_01ff8a08
    add r8, r8, r4, lsr #2
    add ip, ip, r4, lsr #2
    sub r9, pc, #0x110
    ldrb r9, [r9, r4, lsr #2]
    mov r8, r8, lsr r9
    mov ip, ip, lsr r9
    b L_01ff8a80
L_01ff8a3c:
    mov r8, #0
    mov ip, #0
    sub r6, r7, #2
    mov r10, r5, lsr #1
L_01ff8a4c:
    ldrh r9, [r6]
    add r6, r6, #0x100
    subs r10, r10, #1
    add ip, ip, r9, lsr #8
    and r9, r9, #0xff
    add r8, r8, r9
    bne L_01ff8a4c
    add r8, r8, r5, lsr #2
    add ip, ip, r5, lsr #2
    sub r9, pc, #0x158
    ldrb r9, [r9, r5, lsr #2]
    mov r8, r8, lsr r9
    mov ip, ip, lsr r9
L_01ff8a80:
    orr r8, r8, ip, lsl #8
    orr r8, r8, r8, lsl #16
    mov r10, r5, lsr #1
L_01ff8a8c:
    mov r11, r4, lsr #1
L_01ff8a90:
    str r8, [r7], #4
    subs r11, r11, #2
    bne L_01ff8a90
    subs r10, r10, #1
    ldmeqia sp!, {pc}
    add r7, r7, #0x100
    sub r7, r7, r4
    b L_01ff8a8c
    ldr r7, [r0, #-4]
    ldr r9, [r0, #4]
    mov r10, r5, lsr #1
    add r7, r7, r9
    sub r6, r7, #2
L_01ff8ac4:
    ldrh r9, [r6]
    mov r8, r4, lsr #1
    orr r9, r9, r9, lsl #16
L_01ff8ad0:
    str r9, [r7], #4
    subs r8, r8, #2
    bne L_01ff8ad0
    subs r10, r10, #1
    moveq pc, lr
    add r6, r6, #0x100
    add r7, r7, #0x100
    sub r7, r7, r4
    b L_01ff8ac4
    ldr r7, [r0, #-4]
    ldr r9, [r0, #4]
    mov r10, r5, lsr #1
    add r7, r7, r9
    sub r6, r7, #0x100
L_01ff8b08:
    mov r8, r4, lsr #1
L_01ff8b0c:
    ldr r9, [r6], #4
    subs r8, r8, #2
    str r9, [r7, #0x100]
    str r9, [r7], #4
    bne L_01ff8b0c
    subs r10, r10, #2
    moveq pc, lr
    add r7, r7, #0x200
    sub r6, r6, r4
    sub r7, r7, r4
    b L_01ff8b08
}
// clang-format on
