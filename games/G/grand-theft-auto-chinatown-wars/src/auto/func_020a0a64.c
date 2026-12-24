/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201d558();
s32 func_0201d714();
s32 func_0201d604();
void func_02005684();
s32 func_020a0c94();
void func_020a8340();
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020a0a64(s32 arg0, s32 arg1) {
    s32 sp30[6];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r4;

    if (arg1 == *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))) {
        var_r4           = 0x4ED;
        temp_r2          = func_0201d604(func_0201d714(func_0201d558(), (s32) (u8) (1 - M2C_FIELD(arg1, s32 *, 0xE7C))));
        (*(s32 **) sp18) = sp30;
        M2C_FIELD(sp18, s32 *, 4) = 0xC;
        func_02005684((s32) sp28, (s32) sp18, temp_r2, 0xC);
    } else {
        var_r4                    = 0x4EC;
        temp_r2_2                 = func_0201d604(func_0201d714(func_0201d558(), (s32) (u8) M2C_FIELD(arg1, s32 *, 0xE7C)));
        (*(s32 **) sp10)          = sp30;
        M2C_FIELD(sp10, s32 *, 4) = 0xC;
        func_02005684((s32) sp20, (s32) sp10, temp_r2_2, 0xC);
    }
    func_020a8340((s32) &data_021ec7a8, func_020a0c94(var_r4, (s32) sp30), 0, 0x96, /* extra? */ 0, /* extra? */ 1,
                  /* extra? */ 1, /* extra? */ 1);
}
