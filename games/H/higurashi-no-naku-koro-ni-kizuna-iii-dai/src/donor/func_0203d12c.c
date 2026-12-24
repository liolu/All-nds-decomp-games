/* compiler: 2.0/sp2p2  */
/* func_02040234 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02040234.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e33f0;
extern M2C_UNK data_020e33fc;
extern M2C_UNK data_020e3418;
extern M2C_UNK data_020e3424;
void func_0203d12c(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 var_r1;

    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e33f0, &data_020e33fc);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e3418, &data_020e3424);
        return;
    }
    if (arg1 == 0) {
        (*(s32 *) ((s8 *) (arg3) + (4))) = 0;
        (*(s32 *) ((s8 *) (arg3) + (0))) = 0;
        return;
    }
    if (arg1 == 1) {
        var_r1 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
        if (var_r1 >= arg2) {
            var_r1 = arg2;
        }
        (*(s32 *) ((s8 *) (arg3) + (4))) = var_r1;
        (*(s32 *) ((s8 *) (arg3) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x14))) + (*(s32 *) ((s8 *) (arg0) + (0x10))));
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10))) + (*(s32 *) ((s8 *) (arg3) + (4))));
        (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) - (*(s32 *) ((s8 *) (arg3) + (4))));
        return;
    }
    (*(s32 *) ((s8 *) (arg3) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg3) + (0))) = 0;
    temp_r2                          = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
    if (temp_r2 == ((void *) 0)) {
        return;
    }
    temp_r2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
}
