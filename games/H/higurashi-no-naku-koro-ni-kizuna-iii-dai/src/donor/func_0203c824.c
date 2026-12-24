/* compiler: 2.0/sp2p2  */
/* func_0203f92c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0203f92c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008();
extern M2C_UNK data_020e3048;
extern M2C_UNK data_020e3054;
extern M2C_UNK data_020e3070;
extern M2C_UNK data_020e307c;
extern M2C_UNK data_020e309c;
extern M2C_UNK data_020e30a8;
void func_0203c824(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK (*temp_r2_2)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_3)(s32, M2C_UNK);
    M2C_UNK (*temp_r2_4)(s32, M2C_UNK);
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r8;
    s32 temp_r8_2;

    if (arg0 == 0) {
        func_0203c008(&data_020e3048, &data_020e3054);
        return;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008(&data_020e3070, &data_020e307c);
        return;
    }
    temp_r5 = (*(s32 *) ((s8 *) (arg0) + (0x20)));
    if (temp_r5 == 0) {
        func_0203c008(&data_020e309c, &data_020e30a8);
        return;
    }
    temp_r2 = (*(s32 *) ((s8 *) (arg2) + (4)));
    if (temp_r2 <= 0) {
        return;
    }
    temp_r4 = (*(s32 *) ((s8 *) (arg2) + (0)));
    if (temp_r4 == 0) {
        return;
    }
    if (arg1 == 0) {
        temp_r8 = ((((*(s32 *) ((s8 *) (arg0) + (0x14))) + temp_r5) - temp_r2) % (temp_r5));
        if (temp_r8 == ((temp_r4 - (*(s32 *) ((s8 *) (arg0) + (0x1C)))) % (temp_r5))) {
            (*(s32 *) ((s8 *) (arg0) + (0x14))) = temp_r8;
            (*(s32 *) ((s8 *) (arg0) + (0x10))) =
                (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10))) + (*(s32 *) ((s8 *) (arg2) + (4))));
        } else {
            temp_r2_2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
            if (temp_r2_2 != 0) {
                temp_r2_2((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
            }
        }
        (*(s32 *) ((s8 *) (arg0) + (0x28))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x28))) - (*(s32 *) ((s8 *) (arg2) + (4))));
        return;
    }
    if (arg1 == 1) {
        temp_r8_2 = ((((*(s32 *) ((s8 *) (arg0) + (0x18))) + temp_r5) - temp_r2) % (temp_r5));
        if (temp_r8_2 == ((temp_r4 - (*(s32 *) ((s8 *) (arg0) + (0x1C)))) % (temp_r5))) {
            (*(s32 *) ((s8 *) (arg0) + (0x18))) = temp_r8_2;
            (*(s32 *) ((s8 *) (arg0) + (0xC))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + (*(s32 *) ((s8 *) (arg2) + (4))));
        } else {
            temp_r2_3 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
            if (temp_r2_3 != 0) {
                temp_r2_3((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
            }
        }
        (*(s32 *) ((s8 *) (arg0) + (0x30))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x30))) - (*(s32 *) ((s8 *) (arg2) + (4))));
        return;
    }
    (*(s32 *) ((s8 *) (arg2) + (4))) = 0;
    (*(s32 *) ((s8 *) (arg2) + (0))) = 0;
    temp_r2_4                        = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
    if (temp_r2_4 == 0) {
        return;
    }
    temp_r2_4((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
}
