/* compiler: 2.0/sp1p5  */
/* func_02029e70 from advance-wars-days-of-ruin/src/auto/func_02029e70.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b9498();
extern M2C_UNK data_021f8db8;
M2C_UNK *func_020b9470(M2C_UNK arg0) {
    M2C_UNK *var_r4;
    s32 temp_r0;

    var_r4  = &data_021f8db8;
    temp_r0 = func_020b9498(&data_021f8db8, arg0);
    if (temp_r0 != 0) {
        var_r4 = temp_r0 + 0xC;
    }
    return var_r4;
}
