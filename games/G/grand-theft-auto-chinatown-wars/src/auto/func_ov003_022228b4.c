/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020ac084();
void func_020abffc();
void func_020cbacc();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_027e06f8;

void func_ov003_022228b4(void *arg0, s32 arg1) {
    s32 temp_r5;

    temp_r5 = arg1 * 8;
    func_020ac084((s32) ((s8 *) &data_021ec67c + temp_r5));
    func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r5), 5, -1, 1);
    if (M2C_FIELD(arg0, u8 *, 0x580) != 0) {
        func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r5), 8, 0x64, 1);
        func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r5), 0x11, 5, 1);
        func_020abffc((s32) ((s8 *) &data_021ec67c + temp_r5), 0x17, 0xA, 1);
    }
    func_020cbacc(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (arg1 * 4))) + 0xD8, 1, 1);
}
