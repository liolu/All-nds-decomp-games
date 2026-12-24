/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a0c80();
void func_020a8340();
s32 func_0201d558();
s32 func_0201d714();
s32 func_0201d604();
void func_02005684();
s32 func_020a0c94();
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020a0914(s32 arg0, void *arg1, u32 arg2) {
    M2C_UNK saved_reg_r4;
    s32 sp20[6];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r4;

    var_r4 = saved_reg_r4;
    var_r0 = 0;
    switch (arg2) {
        case 6:
        case 7:
            if (M2C_FIELD(arg1, s32 *, 0xE7C) ==
                M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
                var_r4 = 0x4F0;
            } else {
                var_r4 = 0x4F1;
            }
            break;
        case 13:
            if (M2C_FIELD(arg1, s32 *, 0xE7C) ==
                M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
                var_r4 = 0x4F8;
            } else {
                var_r4 = 0x4F9;
            }
            break;
        case 5:
            if (M2C_FIELD(arg1, s32 *, 0xE7C) ==
                M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
                var_r4 = 0x4FA;
            } else {
                var_r4 = 0x4FB;
            }
            break;
        case 8:
            if (M2C_FIELD(arg1, s32 *, 0xE7C) ==
                M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
                var_r4 = 0x4EE;
            } else {
                var_r4 = 0x4EF;
            }
            break;
        default:
            var_r0 = 1;
            break;
    }
    if (var_r0 == 0) {
        temp_r5 = M2C_FIELD(arg1, s32 *, 0xE7C);
        if (temp_r5 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
            func_020a8340((s32) &data_021ec7a8, func_020a0c80(var_r4), 0, 0x96, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
            return;
        }
        temp_r2                   = func_0201d604(func_0201d714(func_0201d558(), (s32) (u8) temp_r5));
        (*(s32 **) sp10)          = sp20;
        M2C_FIELD(sp10, s32 *, 4) = 0xC;
        func_02005684((s32) sp18, (s32) sp10, temp_r2, 0xC);
        func_020a8340((s32) &data_021ec7a8, func_020a0c94(var_r4, (s32) sp20), 0, 0x96, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 1, /* extra? */ 1);
    }
}
