/* compiler: 2.0/sp2p2  */
/* func_02040540 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040540.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e34ec;
extern M2C_UNK data_020e34f8;
extern M2C_UNK data_020e3514;
extern M2C_UNK data_020e3520;
s32 func_0203d438(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 var_r4;

    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e34ec, &data_020e34f8);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e3514, &data_020e3520);
        return 0;
    }
    if (arg1 == 0) {
        var_r4 = 0;
    } else if (arg1 == 1) {
        var_r4 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else {
        temp_r2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
        var_r4  = 0;
        if (temp_r2 != ((void *) 0)) {
            temp_r2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
        }
    }
    *arg3 = var_r4;
    if (var_r4 == arg2) {
        return 1;
    }
    return 0;
}
