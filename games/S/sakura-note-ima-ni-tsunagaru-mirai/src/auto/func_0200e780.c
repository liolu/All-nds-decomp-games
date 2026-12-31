/* compiler: 2.0/sp2p2 */
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0200e5a4();
extern void func_0200e5b4();
extern char data_020a6178[];
extern char data_020a617c[];
extern char data_020a6180[];
extern char data_020a61a4[];
// clang-format off
asm void func_0200e780(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_020a6178
    ldr r0, [r0, #0x8]
    cmp r0, #0x0
    ldmeqfd sp!, {r3, pc}
    mrs r2, cpsr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov r1, sp
    mov sp, r0
    stmfd sp!, {r1, r2}
    bl func_0200e5a4
    ldr r0, =data_020a61a4
    ldr r1, =data_020a617c
    ldr r1, [r1, #0x0]
    ldr ip, =data_020a6180
    ldr ip, [ip, #0x0]
    ldr lr, =0x200e7d0
    bx ip
    bl func_0200e5b4
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
