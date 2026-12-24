/* compiler: 2.0/sp2p2  */
/* func_02040334 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040334.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0203cc80();
extern M2C_UNK data_020e3444;
extern M2C_UNK data_020e3450;
extern M2C_UNK data_020e346c;
extern M2C_UNK data_020e3478;
s32 func_0203d22c(s32 arg0, s32 arg1, s32 arg2) {
    s32 (*temp_r2)(s32, M2C_UNK);

    if (arg0 == 0) {
        return func_0203cc80(&data_020e3444, &data_020e3450);
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        return func_0203cc80(&data_020e346c, &data_020e3478);
    }
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (4))) <= 0) {
        return arg0;
    }
    if ((*(s32 *) ((s8 *) (arg2) + (0))) == 0) {
        return arg0;
    }
    if ((arg1 != 0) && (arg1 != 1)) {
        (*(s32 *) ((s8 *) (arg2) + (4))) = 0;
        (*(s32 *) ((s8 *) (arg2) + (0))) = 0;
        temp_r2                          = (*(s32(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
        if (temp_r2 == 0) {
            return arg0;
        }
        return temp_r2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
    }
    return arg0;
}
