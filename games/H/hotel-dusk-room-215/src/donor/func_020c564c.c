/* compiler: 1.2/b56  */
/* func_02114884 from advance-wars-dual-strike/src/auto/func_02114884.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_020c564c(s32 arg0, s32 arg1) {
    s32 var_r3;

    var_r3 = 1;
    if (!((1 << arg0) & (*(s32 *) ((s8 *) (((arg1 * 4) + 0x027FFC00)) + (0x388))))) {
        var_r3 = 0;
    }
    return var_r3;
}
