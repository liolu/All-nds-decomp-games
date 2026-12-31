#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
s32 func_020141b0();
extern M2C_UNK data_020a7f2c;

s32 func_02013ef0(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0200e9a4();
    if (M2C_FIELD(&data_020a7f2c, s32 *, 4) != 0) {
        func_0200e9b8(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_020a7f2c, s32 *, 4) = 1;
    func_0200e9b8(temp_r0);
    M2C_FIELD(&data_020a7f2c, s32 *, 8) = arg0;
    M2C_FIELD(&data_020a7f2c, s32 *, 0xC) = arg1;
    if (func_020141b0() != 0) {
        return 0;
    }
    return 3;
}
