/* Adapted from games/T/tom-and-jerry-tales/src/auto/_ll_mod.c (the same Metrowerks runtime routine).
 * Originally from https://github.com/sturmds/advance-wars-dual-strike-decomp (license: CC0-1.0).
 * Uses instructions the compiler never generates: written in assembly. */
typedef signed int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
s32 _s32_div_f(s32 dividend, s32 divisor);
asm void _ll_sdiv_common(void);
asm void _ll_div_core(void);
// clang-format off
/*
 * Signed 64-bit remainder and division, and the 64-bit division loop that
 * _ll_udiv shares. The functions in this file run into each other, so they
 * must stay in this order.
 *
 * Both entries set flags in r4: bit 31 set means the result is negated at the
 * end, bit 0 set means the remainder is returned instead of the quotient.
 */

/* The remainder takes the sign of the dividend. */
asm s64 func_0214d31c(s64 dividend, s64 divisor)
{
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    mov r4, r1
    orr r4, r4, #1
    b _ll_sdiv_common
}

/* The quotient is negative when the signs differ. */
asm s64 _ll_sdiv(s64 dividend, s64 divisor)
{
    stmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    eor r4, r1, r3
    mov r4, r4, asr #1
    mov r4, r4, lsl #1
}

/* Dividend in r0:r1, divisor in r2:r3. */
asm void _ll_sdiv_common(void)
{
    orrs r5, r3, r2
    bne @divisor_not_0
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr

@divisor_not_0:
    /* Both values fit in 32 bits: one 32-bit division gives quotient and remainder. */
    mov r5, r0, lsr #31
    add r5, r5, r1
    mov r6, r2, lsr #31
    add r6, r6, r3
    orrs r6, r5, r6
    bne @divide_magnitudes
    mov r1, r2
    bl _s32_div_f
    ands r4, r4, #1
    movne r0, r1
    mov r1, r0, asr #31
    ldmfd sp!, {r4, r5, r6, r7, r11, r12, lr}
    bx lr

@divide_magnitudes:
    cmp r1, #0
    bge @dividend_positive
    rsbs r0, r0, #0
    rsc r1, r1, #0
@dividend_positive:
    cmp r3, #0
    bge _ll_div_core
    rsbs r2, r2, #0
    rsc r3, r3, #0
}

// clang-format on
