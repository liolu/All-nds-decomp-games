/* compiler: 2.0/sp1p5  */
/* func_02007488 from atama-de-do-kotencotenco/src/donor/func_02007488.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void OS_EnableProtectionUnit();
extern void OS_DisableProtectionUnit();
extern void r2();
extern char OSi_UserExceptionHandler[];
extern char data_0203a6d4[];
extern char OSi_ExContext[];
// clang-format off
asm void OSi_DisplayExContext(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =OSi_UserExceptionHandler
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl OS_EnableProtectionUnit
    ldr r1, =data_0203a6d4
    ldr r0, =OSi_UserExceptionHandler
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =OSi_ExContext
    blx r2
    bl OS_DisableProtectionUnit
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
