/* compiler: 2.0/sp2p2  */
/* func_0202d034 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202d034.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0205183c();
s32 func_02051ef8(M2C_UNK arg0, s32 *arg1) {
    s32 sp0;
    s32 temp_r0;

    *arg1   = 0;
    temp_r0 = func_0205183c(arg0, &sp0);
    if ((temp_r0 != 0) && (sp0 == 0)) {
        return temp_r0;
    }
    *arg1 = sp0;
    return 0;
}
