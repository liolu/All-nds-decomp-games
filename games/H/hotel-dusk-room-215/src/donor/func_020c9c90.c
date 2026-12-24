/* compiler: 1.2/b56  */
/* func_0211875c from advance-wars-dual-strike/src/auto/func_0211875c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c9ccc();
extern M2C_UNK func_020ca1dc();
extern M2C_UNK func_020ca1d4;
s32 func_020c9c90(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020c9ccc(arg0, &func_020ca1d4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020ca1dc();
    return sp0;
}
