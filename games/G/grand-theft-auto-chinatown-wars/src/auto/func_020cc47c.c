/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
void func_ov152_02239b98();
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020cc47c(s32 arg0) {
    if ((arg0 == (*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xD8)) &&
        (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) && (func_02052f40((s32) &data_021e1a3c) == 0x10)) {
        func_ov152_02239b98(M2C_FIELD(&data_021e1a3c, s32 *, 4));
    }
}
