/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021f94c0;

s32 func_02135878(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0                                = func_021366d4(arg0);
    temp_r4                                = M2C_FIELD(&data_021f94c0, s32 *, 0x30);
    M2C_FIELD(&data_021f94c0, s32 *, 0x30) = arg0;
    func_021366e8(temp_r0, (s32) &data_021f94c0);
    return temp_r4;
}
