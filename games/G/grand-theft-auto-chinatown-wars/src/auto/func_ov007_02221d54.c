/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ac084();
void func_020abffc();
void func_020cbacc();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_027e06f8;

void func_ov007_02221d54(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = arg1 * 8;
    func_020ac084((s32) ((s8 *) &data_021ec67c + temp_r4));
    func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r4), 5, -1, 1);
    func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r4), 0x14, 9, 1);
    func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r4), 4, -1, 1);
    func_020cbacc(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))) + 0xD8, 1, 0);
}
