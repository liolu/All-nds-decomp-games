/* Adapted from games/T/tom-and-jerry-tales/src/auto/_ll_mod.c (the same Metrowerks runtime routine).
 * Originally from https://github.com/sturmds/advance-wars-dual-strike-decomp (license: CC0-1.0).
 * Uses instructions the compiler never generates: written in assembly. */

typedef signed int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
// clang-format off
/*
 * Divides the unsigned dividend r0:r1 by the nonzero divisor r2:r3, one
 * quotient bit per step, without restoring the remainder after a step that
 * goes negative. r12:r11 collects the quotient, r7 extends the remainder, r6
 * counts the steps left, r5 is how far the divisor was shifted up.
 */
asm void _ll_div_core(void)
{
    orrs r5, r1, r0
    beq @dividend_0
    mov r5, #0
    mov r6, #1
    cmp r3, #0
    bmi @shift_dividend
@shift_divisor:
    add r5, r5, #1
    adds r2, r2, r2
    adcs r3, r3, r3
    bpl @shift_divisor
    add r6, r6, r5
@shift_dividend:
    cmp r1, #0
    blt @start
@shift_dividend_loop:
    cmp r6, #1
    beq @start
    sub r6, r6, #1
    adds r0, r0, r0
    adcs r1, r1, r1
    bpl @shift_dividend_loop
@start:
    mov r7, #0
    mov r12, #0
    mov r11, #0
    b @subtract

@bit_1:
    orr r12, r12, #1
    subs r6, r6, #1
    beq @done
    adds r0, r0, r0
    adcs r1, r1, r1
    adcs r7, r7, r7
@subtract:
    subs r0, r0, r2
    sbcs r1, r1, r3
    sbcs r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge @bit_1
@bit_0:
    subs r6, r6, #1
    beq @fix_remainder
    adds r0, r0, r0
    adcs r1, r1, r1
    adc r7, r7, r7
    adds r0, r0, r2
    adcs r1, r1, r3
    adc r7, r7, #0
    adds r12, r12, r12
    adc r11, r11, r11
    cmp r7, #0
    bge @bit_1
    b @bit_0

@fix_remainder:
    adds r0, r0, r2
    adc r1, r1, r3
@done:
    ands r7, r4, #1
    moveq r0, r12
    moveq r1, r11
    beq @apply_sign
    /* Remainder: undo the shift the divisor had. */
    subs r7, r5, #32
    movge r0, r1, lsr r7
    bge @high_0
    rsb r7, r5, #32
    mov r0, r0, lsr r5
    orr r0, r0, r1, lsl r7
    mov r1, r1, lsr r5
    b @apply_sign
    /* Never reached. */
    mov r0, r1, lsr r7
    mov r1, #0
@apply_sign:
    cmp r4, #0
    blt @negate
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
@negate:
    rsbs r0, r0, #0
    rsc r1, r1, #0
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr

@dividend_0:
    mov r0, #0
@high_0:
    mov r1, #0
    cmp r4, #0
    blt @negate
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr
}
// clang-format on
