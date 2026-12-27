/* func_02154830 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/Runtime/src/console_io.c (license: none), reused by
 * tools/donor_match.py */
// clang-format off
asm void func_02154830(register void* c) {
    str     lr, [sp, #-4]!
    mov     r1, c
    mov     r0, #0x03
    swi     0x123456
    ldr     pc, [sp], #4
}
// clang-format on
