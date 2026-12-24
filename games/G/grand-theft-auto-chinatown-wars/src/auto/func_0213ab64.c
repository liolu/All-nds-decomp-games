/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
extern M2C_UNK data_021fb50c;

s32 func_0213ab64(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_021366d4(arg0);
    if (M2C_FIELD(&data_021fb50c, s32 *, 0x1C) != 0) {
        func_021366e8(temp_r0, (s32) &data_021fb50c);
        return 0;
    }
    M2C_FIELD(&data_021fb50c, s32 *, 0x1C) = 1;
    func_021366e8(temp_r0, (s32) &data_021fb50c);
    return 1;
}
