/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
// clang-format off
asm void func_0200f6f0(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x4
    add r2, r0, #0x4
    add r7, r2, #0x1
    ldrb r10, [r0, #0x0]
    and r4, r10, #0xf
    mov r3, #0x0
    mov lr, #0x0
    and r10, r4, #0x7
    add r11, r10, #0x4
    str r11, [sp, #0x0]
    ldr r10, [r0, #0x0]
    mov ip, r10, lsr #0x8
    ldrb r10, [r2, #0x0]
    add r10, r10, #0x1
    add r0, r2, r10, lsl #0x1
    mov r2, r7
L_0200f734:
    cmp ip, #0x0
    ble L_0200f7dc
    mov r8, #0x20
    ldr r5, [r0], #0x4
L_0200f744:
    subs r8, r8, #0x1
    blt L_0200f734
    mov r10, #0x1
    and r9, r10, r5, lsr #0x1f
    ldrb r6, [r2, #0x0]
    mov r6, r6, lsl r9
    mov r10, r2, lsr #0x1
    mov r10, r10, lsl #0x1
    ldrb r11, [r2, #0x0]
    and r11, r11, #0x3f
    add r11, r11, #0x1
    add r10, r10, r11, lsl #0x1
    add r2, r10, r9
    tst r6, #0x80
    beq L_0200f7c4
    mov r3, r3, lsr r4
    ldrb r10, [r2, #0x0]
    rsb r11, r4, #0x20
    orr r3, r3, r10, lsl r11
    mov r2, r7
    add lr, lr, #0x1
    ldr r11, [sp, #0x0]
    cmp lr, r11
    beq L_0200f7a8
    b L_0200f7ac
L_0200f7a8:
    str r3, [r1], #0x4
L_0200f7ac:
    beq L_0200f7b4
    b L_0200f7b8
L_0200f7b4:
    sub ip, ip, #0x4
L_0200f7b8:
    beq L_0200f7c0
    b L_0200f7c4
L_0200f7c0:
    mov lr, #0x0
L_0200f7c4:
    cmp ip, #0x0
    bgt L_0200f7d0
    b L_0200f7d4
L_0200f7d0:
    mov r5, r5, lsl #0x1
L_0200f7d4:
    bgt L_0200f744
    b L_0200f734
L_0200f7dc:
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
