/* compiler: 1.2/b56  */
/* func_02118690 from advance-wars-dual-strike/src/auto/func_02118690.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c8e4c();
extern M2C_UNK func_020c8b64();
extern M2C_UNK func_020c8ba4;
s32 func_020c8eb8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 sp0;
    s32 temp_r0;

    temp_r0 = func_020c8e4c(arg0, arg1, &func_020c8ba4, &sp0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_020c8b64();
    return sp0;
}
