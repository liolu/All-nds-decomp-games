#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_0203dfd4(u32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    if (M2C_FIELD(&data_020ffc58, s32 *, 0x34) & 0x2000) {
        return;
    }
    if (arg0 < (u32) M2C_FIELD(&data_020ffc58, u8 *, 0x4C8)) {
        return;
    }
    M2C_FIELD(&data_020ffc58, u8 *, 0x4C8) = (u8) arg0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4C9) = arg1;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CA) = arg2;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CB) = arg3;
}
