extern void func_02004954();
extern void func_02004970();
extern void func_02004a1c();
extern void func_02004ab0();
extern void func_02004b98();
extern void func_020da76c();
extern void func_020dbc90();
extern char data_027e0000[];
extern char func_01ff9a38[];
extern char main[];
// clang-format off
asm void Entry(void) {
    mov ip, #0x4000000
    str ip, [ip, #0x208]
L_02004808:
    ldrh r0, [ip, #0x6]
    cmp r0, #0x0
    bne L_02004808
    bl func_02004ab0
    mov r0, #0x13
    msr cpsr_c, r0
    ldr r0, =data_027e0000
    add r0, r0, #0x3fc0
    mov sp, r0
    mov r0, #0x12
    msr cpsr_c, r0
    ldr r0, =data_027e0000
    add r0, r0, #0x3fc0
    sub r0, r0, #0x40
    sub sp, r0, #0x4
    tst sp, #0x4
    beq L_do1
    b L_skip1
L_do1:
    sub sp, sp, #0x4
L_skip1:
    ldr r1, =0x800
    sub r1, r0, r1
    mov r0, #0x1f
    msr cpsr_fsxc, r0
    sub sp, r1, #0x4
    mov r0, #0x0
    ldr r1, =data_027e0000
    mov r2, #0x4000
    bl func_02004954
    mov r0, #0x0
    ldr r1, =0x5000000
    mov r2, #0x400
    bl func_02004954
    mov r0, #0x200
    ldr r1, =0x7000000
    mov r2, #0x400
    bl func_02004954
    ldr r1, =0x2004ba0
    ldr r0, [r1, #0x14]
    bl func_02004970
    bl func_02004a1c
    ldr r0, =0x2004ba0
    ldr r1, [r0, #0xc]
    ldr r2, [r0, #0x10]
    mov r3, r1
    mov r0, #0x0
L_020048b4:
    cmp r1, r2
    blo L_do2
    b L_skip2
L_do2:
    str r0, [r1], #0x4
L_skip2:
    blo L_020048b4
    bic r1, r3, #0x1f
L_020048c4:
    mcr p15, 0, r0, c7, c10, 4
    mcr p15, 0, r1, c7, c5, 1
    mcr p15, 0, r1, c7, c14, 1
    add r1, r1, #0x20
    cmp r1, r2
    blt L_020048c4
    ldr r1, =0x27fff9c
    str r0, [r1, #0x0]
    ldr r1, =data_027e0000
    add r1, r1, #0x3fc0
    add r1, r1, #0x3c
    ldr r0, =func_01ff9a38
    str r0, [r1, #0x0]
    bl func_020da76c
    bl func_02004b98
    bl func_020dbc90
    ldr r1, =main
    ldr lr, =0xffff0000
    tst sp, #0x4
    bne L_do3
    b L_skip3
L_do3:
    sub sp, sp, #0x4
L_skip3:
    bx r1
}
// clang-format on
