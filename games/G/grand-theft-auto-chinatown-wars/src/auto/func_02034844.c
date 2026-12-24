/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02030d64();
void func_02034898();
s32 func_02052f40();
void func_ov152_02238754();
extern M2C_UNK data_021e1a3c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_02034844(s32 arg0) {
    func_02030d64(arg0);
    func_02034898(arg0);
    if ((arg0 == *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)))) && (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) &&
        (func_02052f40((s32) &data_021e1a3c) == 0x10)) {
        func_ov152_02238754(M2C_FIELD(&data_021e1a3c, s32 *, 4));
    }
}
