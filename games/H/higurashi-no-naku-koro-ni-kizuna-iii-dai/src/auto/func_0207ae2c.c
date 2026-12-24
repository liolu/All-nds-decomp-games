#include "m2c.h"

M2C_UNK func_02006024();                            /* extern */
extern s8 data_020f0360;
extern M2C_UNK data_02242134;

void func_0207ae2c(s8 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (data_020f0360 == 0) {
        func_02006024();
    }
    M2C_FIELD(&data_02242134, s8 *, 4)     = 0;
    M2C_FIELD(&data_02242134, s8 *, 1)     = 0;
    data_020f0360                          = 0;
    M2C_FIELD(&data_02242134, s8 *, 5)     = arg0;
    M2C_FIELD(&data_02242134, s32 *, 8)    = arg1;
    M2C_FIELD(&data_02242134, s32 *, 0x14) = arg2;
    M2C_FIELD(&data_02242134, s32 *, 0xC)  = arg3;
    M2C_FIELD(&data_02242134, s32 *, 0x10) = arg4;
}
