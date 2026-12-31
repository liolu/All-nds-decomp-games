#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
extern M2C_UNK data_020a5ed0;

s32 func_0200d8ec(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0200e9a4();
    temp_r4 = M2C_FIELD(&data_020a5ed0, s32 *, 0x30);
    M2C_FIELD(&data_020a5ed0, s32 *, 0x30) = arg0;
    func_0200e9b8(temp_r0);
    return temp_r4;
}
