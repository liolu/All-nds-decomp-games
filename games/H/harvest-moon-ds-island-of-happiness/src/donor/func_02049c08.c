/* compiler: 2.0/sp1p5  */
/* func_020c9f90 from harvest-moon-ds/src/auto/func_020c9f90.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
extern s32 func_02049bec(s32);
extern void func_02049c50(s32 *, s32 *);
s32 func_02049c08(s32 lo, s32 hi, ...) {
    if ((u32) lo > (u32) hi) {
        func_02049c50(&lo, &hi);
    }
    return lo + func_02049bec(hi - lo);
}
