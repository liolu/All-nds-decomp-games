/* compiler: 2.0/sp1p5  */
/* func_020be640 from simpsons-game/src/auto/func_020be640.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e30c0;
extern M2C_UNK data_020e30cc;
extern M2C_UNK data_020e30e8;
extern M2C_UNK data_020e30f4;
s32 func_0203ca08(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_UNK (*temp_r2)(s32, M2C_UNK);
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r4;

    if (arg0 == 0) {
        func_0203c008((s32) &data_020e30c0, (s32) &data_020e30cc);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) == 0) {
        func_0203c008((s32) &data_020e30e8, (s32) &data_020e30f4);
        return 0;
    }
    if (arg1 == 0) {
        var_r4 = (*(s32 *) ((s8 *) (arg0) + (0x10)));
        temp_r0 =
            (*(s32 *) ((s8 *) (arg0) + (0x24))) + ((*(s32 *) ((s8 *) (arg0) + (0x20))) - (*(s32 *) ((s8 *) (arg0) + (0x14))));
        if (var_r4 >= temp_r0) {
            var_r4 = temp_r0;
        }
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else if (arg1 == 1) {
        var_r4 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
        temp_r0_2 =
            (*(s32 *) ((s8 *) (arg0) + (0x24))) + ((*(s32 *) ((s8 *) (arg0) + (0x20))) - (*(s32 *) ((s8 *) (arg0) + (0x18))));
        if (var_r4 >= temp_r0_2) {
            var_r4 = temp_r0_2;
        }
        if (var_r4 >= arg2) {
            var_r4 = arg2;
        }
    } else {
        temp_r2 = (*(M2C_UNK(**)(s32, M2C_UNK))((s8 *) (arg0) + (0x38)));
        var_r4  = 0;
        if (temp_r2 != ((void *) 0)) {
            temp_r2((*(s32 *) ((s8 *) (arg0) + (0x3C))), -3);
        }
    }
    *(M2C_UNK *) arg3 = var_r4;
    if (var_r4 == arg2) {
        return 1;
    }
    return 0;
}
