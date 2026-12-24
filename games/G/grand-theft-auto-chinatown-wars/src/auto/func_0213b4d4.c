/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021366d4();
s32 func_021366e8();
s32 func_0213b8cc();
extern M2C_UNK data_021fb578;

s32 func_0213b4d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_021366d4(arg0);
    if (M2C_FIELD(&data_021fb578, s32 *, 0xC) != 0) {
        func_021366e8(temp_r0, (s32) &data_021fb578);
        return 1;
    }
    M2C_FIELD(&data_021fb578, s32 *, 0xC) = 1;
    func_021366e8(temp_r0, (s32) &data_021fb578);
    M2C_FIELD(&data_021fb578, s32 *, 0x20) = 2;
    M2C_FIELD(&data_021fb578, s32 *, 0x24) = 0;
    M2C_FIELD(&data_021fb578, s32 *, 0x14) = arg0;
    M2C_FIELD(&data_021fb578, s32 *, 0x18) = arg1;
    M2C_FIELD(&data_021fb578, s32 *, 0x10) = arg2;
    M2C_FIELD(&data_021fb578, s32 *, 0x1C) = arg3;
    if (func_0213b8cc() != 0) {
        return 0;
    }
    return 3;
}
