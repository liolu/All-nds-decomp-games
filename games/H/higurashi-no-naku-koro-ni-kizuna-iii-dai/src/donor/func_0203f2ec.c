/* compiler: 2.0/sp2p2  */
/* func_020421c8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020421c8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200e84c();
extern s32 func_02011db0();
extern M2C_UNK data_020e3ba4;
extern M2C_UNK data_020e3bac;
s32 func_0203f2ec(M2C_UNK arg0, s32 *arg1, s32 *arg2, s32 *arg3) {
    if ((func_0200e84c(&data_020e3ba4, arg0, 7) == 0) && (func_02011db0(arg0, &data_020e3bac, arg1, arg2, arg3) == 3)) {
        if (*arg3 == 0) {
            *arg3 = 0x7FFFFFFF;
        }
        return 1;
    }
    *arg1 = 0;
    *arg2 = 0;
    *arg3 = 0;
    return 0;
}
