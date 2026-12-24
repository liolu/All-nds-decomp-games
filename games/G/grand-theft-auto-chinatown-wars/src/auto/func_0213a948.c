/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
s32 func_0213ab24();
extern M2C_UNK data_021fb4ec;

s32 func_0213a948(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_021366d4(arg0);
    if (M2C_FIELD(&data_021fb4ec, s32 *, 4) != 0) {
        func_021366e8(temp_r0, (s32) &data_021fb4ec);
        return 1;
    }
    M2C_FIELD(&data_021fb4ec, s32 *, 4) = 1;
    func_021366e8(temp_r0, (s32) &data_021fb4ec);
    M2C_FIELD(&data_021fb4ec, s32 *, 8)   = arg0;
    M2C_FIELD(&data_021fb4ec, s32 *, 0xC) = arg1;
    if (func_0213ab24() != 0) {
        return 0;
    }
    return 3;
}
