/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02007370 from atama-de-do-kotencotenco/src/donor/func_02007370.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_021fa2e4;
extern void func_020c2a2c(void);
extern void func_020c2ab0(void);
// clang-format off
asm void func_020c2a2c(void) {
    ldr     r12, =data_021fa2e4
    ldr     r12, [r12]
    cmp     r12, #0
    bne L_do1
    b L_skip1
L_do1:
    mov   lr, pc
L_skip1:
    bne L_do2
    b L_skip2
L_do2:
    bx    r12
L_skip2:

    ldr     r12, =0x02000000
    stmdb   r12!, {r0-r3, sp, lr}
    and     r0, sp, #1
    mov     sp, r12

    mrs     r1, cpsr
    and     r1, r1, #0x1f
    teq     r1, #0x17
    bne     _not_abort
    bl      func_020c2ab0
    b       _done
_not_abort:
    teq     r1, #0x1b
    bne     _done
    bl      func_020c2ab0
_done:
    ldr     r12, =data_021fa2e4
    ldr     r12, [r12]
    cmp     r12, #0
_stop:
    beq     _stop
_loop:
    mov     r0, r0
    b       _loop

    ldmia   sp!, {r0-r3, r12, lr}
    mov     sp, r12
    bx      lr
}
// clang-format on
extern void func_020c2ab0(void);
