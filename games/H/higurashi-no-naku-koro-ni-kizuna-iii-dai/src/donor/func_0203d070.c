/* compiler: 2.0/sp2p2  */
/* func_02040178 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040178.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e339c;
extern M2C_UNK data_020e33a8;
extern M2C_UNK data_020e33c4;
extern M2C_UNK data_020e33d0;
s32 func_0203d070(void *arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);

    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e339c, &data_020e33a8);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e33c4, &data_020e33d0);
        return 0;
    }
    if (arg1 == 1) {
        return (*(s32 *) ((s8 *) (arg0) + (0xC)));
    }
    if (arg1 == 0) {
        return 0;
    }
    temp_r2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
    if (temp_r2 != ((void *) 0)) {
        temp_r2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
    }
    return 0;
}
