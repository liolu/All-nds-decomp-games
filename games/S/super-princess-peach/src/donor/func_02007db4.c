/* compiler: 1.2/sp2p3  */
/* func_02002020 from children-of-mana/src/donor/func_02002020.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020078e8(M2C_UNK, M2C_UNK, s32, s32);
s32 func_02007db4(s32 arg0, M2C_UNK arg1, s32 arg2) {
    s32 var_r5;

    var_r5 = arg0;
    if (arg2 != func_020078e8(arg1, 1, arg2, var_r5)) {
        var_r5 = 0;
    }
    return var_r5;
}
