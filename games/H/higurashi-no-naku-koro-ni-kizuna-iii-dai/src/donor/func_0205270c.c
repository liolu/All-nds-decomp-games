/* compiler: 2.0/sp2p2  */
/* func_020312dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_020312dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02052754();
extern s32 func_02052b40();
extern M2C_UNK func_02052b64();
extern M2C_UNK func_02052b74();
s32 func_0205270c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 *arg3) {
    s32 temp_r4;

    func_02052b64();
    temp_r4 = func_02052754(arg0, arg1, arg2);
    *arg3   = func_02052b40(arg0);
    func_02052b74(arg0);
    return temp_r4;
}
