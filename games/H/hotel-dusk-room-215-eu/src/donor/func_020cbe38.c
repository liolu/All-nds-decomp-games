/* compiler: 1.2/b56  */
/* func_0211875c from advance-wars-dual-strike/src/auto/func_0211875c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020cbe74();
extern M2C_UNK func_020cc384();
extern M2C_UNK func_020cc37c;
s32 func_020cbe38(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020cbe74(arg0, &func_020cc37c, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020cc384();
    return sp0;
}
