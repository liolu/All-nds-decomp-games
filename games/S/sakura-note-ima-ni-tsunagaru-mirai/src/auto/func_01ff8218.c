/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_01ff82e4();
extern char data_027e0000[];
// clang-format off
asm void func_01ff8218(void) {
    mov ip, #0x4000000
    str ip, [ip, #0x208]
    ldr r1, =data_027e0000
    add r1, r1, #0x3fc0
    add r1, r1, #0x3c
    mov r0, #0x0
    str r0, [r1, #0x0]
    ldr r1, =0x4000180
L_01ff8238:
    ldrh r0, [r1, #0x0]
    and r0, r0, #0xf
    cmp r0, #0x1
    bne L_01ff8238
    mov r0, #0x100
    strh r0, [r1, #0x0]
    mov r0, #0x0
    ldr r3, =0x27ffd9c
    ldr r4, [r3, #0x0]
    ldr r1, =0x27ffd80
    mov r2, #0x80
    bl func_01ff82e4
    str r4, [r3, #0x0]
    ldr r1, =0x27fff80
    mov r2, #0x18
    bl func_01ff82e4
    ldr r1, =0x27fff98
    strh r0, [r1, #0x0]
    ldr r1, =0x27fff9c
    mov r2, #0x64
    bl func_01ff82e4
    ldr r1, =0x4000180
L_01ff8290:
    ldrh r0, [r1, #0x0]
    and r0, r0, #0xf
    cmp r0, #0x1
    beq L_01ff8290
    mov r0, #0x0
    strh r0, [r1, #0x0]
    ldr r3, =0x27ffe00
    ldr ip, [r3, #0x24]
    mov lr, ip
    ldr r11, =0x27fff80
    ldmia r11, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10}
    mov r11, #0x0
    bx ip
}
// clang-format on
