/* compiler: 2.0/sp2p2  */
/* func_0204b0f4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b0f4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
s32 func_02048524(void *arg0) {
    M2C_UNK (*temp_r2)(s32, s32);

    temp_r2 = (*(M2C_UNK(**)(s32, s32))((s8 *) (arg0) + (0x38)));
    if (temp_r2 == ((void *) 0)) {
        return 0;
    }
    temp_r2((*(s32 *) ((s8 *) (arg0) + (0x3C))), (*(s32 *) ((s8 *) (arg0) + (0x40))));
    return 1;
}
