/* compiler: 2.0/sp2p2  */
/* func_0204b0c8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b0c8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
s32 func_020484f8(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);

    temp_r2 = (*(M2C_UNK(**)(s32, s32))((s8 *) (arg0) + (0x2C)));
    if (temp_r2 == ((void *) 0)) {
        return 0;
    }
    temp_r2((*(s32 *) ((s8 *) (arg0) + (0x30))), (*(s32 *) ((s8 *) (arg0) + (0x34))));
    return 1;
}
