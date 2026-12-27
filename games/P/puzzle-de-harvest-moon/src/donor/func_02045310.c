/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
/* func_02142e74 from harvest-moon-ds/src/auto/func_02142e74.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
s32 func_02045310(s32 a, s32 b) {
    u32 base = 0x027FFC00;
    return (*(u32 *) (base + b * 4 + 0x388) & (1 << a)) ? 1 : 0;
}
