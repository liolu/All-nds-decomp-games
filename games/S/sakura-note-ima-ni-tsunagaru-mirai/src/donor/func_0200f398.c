/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MI_Copy16B from https://github.com/Sojews/fossil-fighters-decomp libs/nitrosdk/src/mi/mi_memory.c (license: CC0-1.0), reused by tools/donor_match.py */
// clang-format off
asm void func_0200f398(register const void *pSrc, register void *pDest) {
    ldmia r0!, {r2, r3, r12}
    stmia r1!, {r2, r3, r12}
    ldmia r0!, {r2}
    stmia r1!, {r2}
    bx lr
}
// clang-format on
