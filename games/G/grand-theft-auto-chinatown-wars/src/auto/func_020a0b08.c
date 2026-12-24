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

void func_020a0b08(s32 arg0, void *arg1, s32 arg2, u32 arg3) {
    s32 sp30[6];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r0;
    s32 var_r5;
    void *temp_r1;

    var_r5 = (arg2 * 2) + 0x4C0;
    if (arg2 == 0x13) {
        var_r5 = 0x4E4;
    }
    temp_r1 = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    if (arg1 == temp_r1) {
        var_r5 += 1;
    }
    var_r0 = 0;
    switch (arg3) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 8:
        case 9:
            break;
        case 6:
        case 7:
            var_r0 = 1;
            if (M2C_FIELD(arg1, s32 *, 0xE7C) == M2C_FIELD(temp_r1, s32 *, 0xE7C)) {
                var_r5 = 0x4F0;
            } else {
                var_r5 = 0x4F1;
            }
            break;
        case 5:
            if (arg2 != 0x10) {
                var_r0 = 1;
                if (M2C_FIELD(arg1, s32 *, 0xE7C) == M2C_FIELD(temp_r1, s32 *, 0xE7C)) {
                    var_r5 = 0x4FA;
                } else {
                    var_r5 = 0x4FB;
                }
            }
            break;
        case 10:
            var_r0 = 1;
            if (M2C_FIELD(arg1, s32 *, 0xE7C) == M2C_FIELD(temp_r1, s32 *, 0xE7C)) {
                var_r5 = 0x4F0;
            } else {
                var_r5 = 0x4F1;
            }
            break;
    }
    if (arg1 == temp_r1) {
        if (var_r0 != 0) {
            func_020a8340((s32) &data_021ec7a8, func_020a0c80(var_r5), 0, 0x96, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
            return;
        }
        temp_r2          = func_0201d604(func_0201d714(func_0201d558(), (s32) (u8) (1 - M2C_FIELD(arg1, s32 *, 0xE7C))));
        (*(s32 **) sp18) = sp30;
        M2C_FIELD(sp18, s32 *, 4) = 0xC;
        func_02005684((s32) sp28, (s32) sp18, temp_r2, 0xC);
        func_020a8340((s32) &data_021ec7a8, func_020a0c94(var_r5, (s32) sp30), 0, 0x96, /* extra? */ 0, /* extra? */ 0,
                      /* extra? */ 1, /* extra? */ 1);
        return;
    }
    temp_r2_2                 = func_0201d604(func_0201d714(func_0201d558(), (s32) (u8) M2C_FIELD(arg1, s32 *, 0xE7C)));
    (*(s32 **) sp10)          = sp30;
    M2C_FIELD(sp10, s32 *, 4) = 0xC;
    func_02005684((s32) sp20, (s32) sp10, temp_r2_2, 0xC);
    func_020a8340((s32) &data_021ec7a8, func_020a0c94(var_r5, (s32) sp30), 0, 0x96, /* extra? */ 0, /* extra? */ 0,
                  /* extra? */ 1, /* extra? */ 1);
}
