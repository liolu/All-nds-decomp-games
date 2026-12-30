/* compiler: 2.0/sp2p2  */
/* func_02029e70 from advance-wars-days-of-ruin/src/auto/func_02029e70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b8b4c();
extern M2C_UNK data_021f5d18;
M2C_UNK *func_020b8bb4(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021f5d18;
    temp_r0 = func_020b8b4c(&data_021f5d18, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
