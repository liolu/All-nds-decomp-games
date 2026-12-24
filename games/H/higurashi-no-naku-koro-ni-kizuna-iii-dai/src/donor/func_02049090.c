/* compiler: 2.0/sp2p2  */
/* func_02033f80 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02033f80.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020540a8();
extern s32 func_0205432c();
s32 func_02049090(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r0;

    temp_r0 = func_020540a8(arg0, arg2);
    if (temp_r0 < 0) {
        return 0;
    }
    return func_0205432c(arg0, arg1, temp_r0);
}
