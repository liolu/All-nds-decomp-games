/* compiler: 1.2/sp2p3  */
/* func_02064e04 from children-of-mana/src/auto/func_02064e04.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02091f88(s32);
extern s32 func_02092298(M2C_UNK, s32);
s32 func_02092058(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02092298(arg0, 0x41424E4B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_02091f88(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
