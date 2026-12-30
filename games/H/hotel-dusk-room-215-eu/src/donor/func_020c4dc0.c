/* compiler: 2.0/sp1p5  */
/* func_02007488 from atama-de-do-kotencotenco/src/donor/func_02007488.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
extern void func_020c4c64();
extern void func_020c4c74();
extern void r2();
extern char data_021fcdb4[];
extern char data_021fcdb8[];
extern char data_021fcdc0[];
// clang-format off
asm void func_020c4dc0(void) {
    stmfd sp!, {lr}
    sub sp, sp, #0x4
    ldr r0, =data_021fcdb4
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    addeq sp, sp, #0x4
    ldmeqfd sp!, {lr}
    bxeq lr
    mov r0, sp
    ldr r1, =0x9f
    msr cpsr_fsxc, r1
    mov sp, r0
    bl func_020c4c64
    ldr r1, =data_021fcdb8
    ldr r0, =data_021fcdb4
    ldr r1, [r1, #0x0]
    ldr r2, [r0, #0x0]
    ldr r0, =data_021fcdc0
    blx r2
    bl func_020c4c74
    add sp, sp, #0x4
    ldmfd sp!, {lr}
    bx lr
}
// clang-format on
