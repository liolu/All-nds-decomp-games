/* compiler: 2.0/sp1p5  */
/* func_02009304 from atama-de-do-kotencotenco/src/donor/func_02009304.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern char data_0203a7cc[];
extern char data_0203a7d0[];
extern char data_0203a7d4[];
extern char data_0203a7d8[];
extern char data_0203a7dc[];
extern char data_0203a7e0[];
extern char data_0203a7e4[];
extern char data_0203a7e8[];
extern char data_0203a7ec[];
extern char data_0203a820[];
extern char data_0203aaa0[];
extern char data_0203baa0[];
extern char data_0203c288[];
extern char SNDi_SharedWork[];
extern void InitPXI();
extern void SND_FlushCommand();
extern void SND_PushCommand();
extern void SND_AllocCommand();
extern void SNDi_InitSharedWork();
// clang-format off
asm void SND_CommandInit(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #4
    bl InitPXI
    ldr r3, =data_0203aaa0
    ldr r0, =data_0203a7cc
    mov r4, #0
    str r3, [r0]
    mov r1, r3
    mov r0, #0x18
L_020192a8:
    add r4, r4, #1
    mla r2, r4, r0, r1
    cmp r4, #0xff
    str r2, [r3], #0x18
    blt L_020192a8
    ldr r7, =data_0203baa0
    mov r10, #0
    ldr r5, =data_0203a7d4
    ldr r4, =data_0203a7d8
    ldr lr, =data_0203a7e8
    ldr r12, =data_0203a7e0
    ldr r3, =data_0203a7e4
    ldr r1, =data_0203a7d0
    ldr r9, =data_0203c288
    ldr r6, =data_0203a7dc
    ldr r2, =data_0203a7ec
    mov r8, #1
    ldr r0, =data_0203a820
    ldr r11, =SNDi_SharedWork
    str r9, [r6]
    str r10, [r7, #0x7e8]
    str r10, [r5]
    str r10, [r4]
    str r10, [lr]
    str r10, [r12]
    str r10, [r3]
    str r8, [r2]
    str r10, [r1]
    str r0, [r11]
    bl SNDi_InitSharedWork
    mov r0, r8
    bl SND_AllocCommand
    cmp r0, #0
    addeq sp, sp, #4
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bxeq lr
    mov r2, #0x1d
    mov r1, r11
    str r2, [r0, #4]
    ldr r1, [r1]
    str r1, [r0, #8]
    bl SND_PushCommand
    mov r0, r8
    bl SND_FlushCommand
    add sp, sp, #4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
