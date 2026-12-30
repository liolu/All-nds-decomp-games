extern char data_021fa2e4[];
extern char data_021fa2e8[];
extern char data_021fa2ec[];
extern char data_021fa310[];
void func_020c2978(void);
void func_020c2988(void);
// clang-format off
asm void func_020c2b54(void) {
    stmfd sp!, {r3, lr}
    ldr r0, =data_021fa2e4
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
    bl func_020c2978
    ldr r0, =data_021fa310
    ldr r1, =data_021fa2e8
    ldr r1, [r1, #0x0]
    ldr ip, =data_021fa2ec
    ldr ip, [ip, #0x0]
    ldr lr, =0x20c2ba4
    bx ip
    bl func_020c2988
    ldmfd sp!, {r1, r2}
    mov sp, r1
    msr cpsr_fsxc, r2
    ldmfd sp!, {r3, pc}
}
// clang-format on
