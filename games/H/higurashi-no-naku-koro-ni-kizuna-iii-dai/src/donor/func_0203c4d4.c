/* compiler: 2.0/sp2p2  */
/* func_0203f5dc from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203f5dc.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008();
extern M2C_UNK data_020e2f7c;
extern M2C_UNK data_020e2f88;
extern M2C_UNK data_020e2fa4;
extern M2C_UNK data_020e2fb0;
extern M2C_UNK data_020e2fd0;
extern M2C_UNK data_020e2fdc;
void func_0203c4d4(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 var_r3;
    s32 var_r3_2;

    if (arg0 == 0) {
        func_0203c008(&data_020e2f7c, &data_020e2f88);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008(&data_020e2fa4, &data_020e2fb0);
        return;
    }
    temp_r3 = (*(s32 *) ((s8 *) (arg0) + (0x20)));
    if (temp_r3 == 0) {
        func_0203c008(&data_020e2fd0, &data_020e2fdc);
        return;
    }
    if (arg1 == 0) {
        var_r3  = (*(s32 *) ((s8 *) (arg0) + (0x10)));
        temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x24))) + (temp_r3 - (*(s32 *) ((s8 *) (arg0) + (0x14))));
        if (var_r3 >= temp_r0) {
            var_r3 = temp_r0;
        }
        (*(s32 *) ((s8 *) (arg3) + (4))) = var_r3;
        if (var_r3 >= arg2) {
            var_r3 = arg2;
        }
        (*(s32 *) ((s8 *) (arg3) + (4))) = var_r3;
        (*(s32 *) ((s8 *) (arg3) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) + (*(s32 *) ((s8 *) (arg0) + (0x14))));
        (*(s32 *) ((s8 *) (arg0) + (0x14))) =
            (((*(s32 *) ((s8 *) (arg0) + (0x14))) + (*(s32 *) ((s8 *) (arg3) + (4)))) % ((*(s32 *) ((s8 *) (arg0) + (0x20)))));
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10))) - (*(s32 *) ((s8 *) (arg3) + (4))));
        (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x28))) + (*(s32 *) ((s8 *) (arg3) + (4))));
        return;
    }
    if (arg1 == 1) {
        var_r3_2  = (*(s32 *) ((s8 *) (arg0) + (0xC)));
        temp_r0_2 = (*(s32 *) ((s8 *) (arg0) + (0x24))) + (temp_r3 - (*(s32 *) ((s8 *) (arg0) + (0x18))));
        if (var_r3_2 >= temp_r0_2) {
            var_r3_2 = temp_r0_2;
        }
        (*(s32 *) ((s8 *) (arg3) + (4))) = var_r3_2;
        if (var_r3_2 >= arg2) {
            var_r3_2 = arg2;
        }
        (*(s32 *) ((s8 *) (arg3) + (4))) = var_r3_2;
        (*(s32 *) ((s8 *) (arg3) + (0))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x1C))) + (*(s32 *) ((s8 *) (arg0) + (0x18))));
        (*(s32 *) ((s8 *) (arg0) + (0x18))) =
            (((*(s32 *) ((s8 *) (arg0) + (0x18))) + (*(s32 *) ((s8 *) (arg3) + (4)))) % ((*(s32 *) ((s8 *) (arg0) + (0x20)))));
        (*(s32 *) ((s8 *) (arg0) + (0xC)))  = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) - (*(s32 *) ((s8 *) (arg3) + (4))));
        (*(s32 *) ((s8 *) (arg0) + (0x30))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x30))) + (*(s32 *) ((s8 *) (arg3) + (4))));
        return;
    }
    (*(s32 *) ((s8 *) (arg3) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg3) + (0))) = 0;
    temp_r2                          = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
    if (temp_r2 == 0) {
        return;
    }
    temp_r2((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
}
