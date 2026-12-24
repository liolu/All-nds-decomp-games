/* compiler: 2.0/sp2p2  */
/* func_020403f4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020403f4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203cc80();
extern M2C_UNK data_020e3498;
extern M2C_UNK data_020e34a4;
extern M2C_UNK data_020e34c0;
extern M2C_UNK data_020e34cc;
void func_0203d2ec(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_3)(s32, M2C_UNK);
    s32 temp_ip;
    s32 temp_r1;
    s32 var_ip;
    s32 var_lr;

    if (arg0 == ((void *) 0)) {
        func_0203cc80(&data_020e3498, &data_020e34a4);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203cc80(&data_020e34c0, &data_020e34cc);
        return;
    }
    temp_ip = (*(s32 *) ((s8 *) (arg2) + (4)));
    if (temp_ip <= 0) {
        return;
    }
    if ((*(s32 *) ((s8 *) (arg2) + (0))) == 0) {
        return;
    }
    if (arg1 == 0) {
        temp_r2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
        if (temp_r2 == ((void *) 0)) {
            return;
        }
        temp_r2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
        return;
    }
    if (arg1 == 1) {
        var_ip = (*(s32 *) ((s8 *) (arg0) + (0x10))) - temp_ip;
        if (var_ip <= 0) {
            var_ip = 0;
        }
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = var_ip;
        var_lr                              = (*(s32 *) ((s8 *) (arg0) + (0x18)));
        temp_r1                             = (*(s32 *) ((s8 *) (arg0) + (0xC))) + (*(s32 *) ((s8 *) (arg2) + (4)));
        if (var_lr >= temp_r1) {
            var_lr = temp_r1;
        }
        (*(s32 *) ((s8 *) (arg0) + (0xC))) = var_lr;
        if (var_ip != ((*(s32 *) ((s8 *) (arg2) + (0))) - (*(s32 *) ((s8 *) (arg0) + (0x14))))) {
            temp_r2_2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
            if (temp_r2_2 != ((void *) 0)) {
                temp_r2_2((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
                return;
            }
        }
        return;
    }
    (*(s32 *) ((s8 *) (arg2) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0))) = 0;
    temp_r2_3                        = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x1C)));
    if (temp_r2_3 == ((void *) 0)) {
        return;
    }
    temp_r2_3((*(s32 *) ((s8 *) (arg0) + (0x20))), -3);
}
