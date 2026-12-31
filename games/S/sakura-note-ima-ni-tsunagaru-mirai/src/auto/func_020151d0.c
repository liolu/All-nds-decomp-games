#include "m2c.h"

s32 func_0200e9a4();
s32 func_0200e9b8();
s32 func_0201586c();
extern M2C_UNK data_020a7f78;

s32 func_020151d0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;

    temp_r0 = func_0200e9a4();
    if (M2C_FIELD(&data_020a7f78, s32 *, 0xC) != 0) {
        func_0200e9b8(temp_r0);
        return 1;
    }
    M2C_FIELD(&data_020a7f78, s32 *, 0xC) = 1;
    func_0200e9b8(temp_r0);
    M2C_FIELD(&data_020a7f78, s32 *, 0x20) = 2;
    M2C_FIELD(&data_020a7f78, s32 *, 0x24) = 0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x14) = arg0;
    M2C_FIELD(&data_020a7f78, s32 *, 0x18) = arg1;
    M2C_FIELD(&data_020a7f78, s32 *, 0x10) = arg2;
    M2C_FIELD(&data_020a7f78, s32 *, 0x1C) = arg3;
    if (func_0201586c() != 0) {
        return 0;
    }
    return 3;
}
