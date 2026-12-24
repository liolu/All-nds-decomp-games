/* compiler: 2.0/sp2p2  */
/* func_0204ac44 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204ac44.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 _s32_div_f();
extern s32 func_020482ec();
s32 func_02048074(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 temp_r4;

    if (arg3 <= 0) {
        return 0x316938;
    }
    temp_r4 = func_020482ec(arg0, arg2);
    return _s32_div_f(temp_r4 - func_020482ec(arg0, arg1), arg3);
}
