/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0209f550();
void func_020db1f8();
void func_020db274();
void func_ov005_02221550();
extern M2C_UNK data_027e06f8;

void func_ov005_02221594(s32 arg0, s32 arg1) {
    s32 temp_r4;

    func_0209f550(arg0, arg1);
    temp_r4 = arg1 * 4;
    func_020db1f8(*(s32 *) ((s8 *) &data_027e06f8 + temp_r4) + 0x298, 0, 0, 1);
    func_020db274(*(s32 *) ((s8 *) &data_027e06f8 + temp_r4) + 0x298, 6);
    func_ov005_02221550(arg0, arg1);
}
