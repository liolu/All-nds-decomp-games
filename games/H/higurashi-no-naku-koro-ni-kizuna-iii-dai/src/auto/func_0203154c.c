#include "m2c.h"

extern M2C_UNK data_021089c8;

void func_0203154c(s16 arg0, s16 arg1, s16 arg2, s16 arg3, u8 arg4, u8 arg5, u8 arg6, s16 arg7, s16 arg8, s16 arg9) {
    M2C_FIELD(&data_021089c8, s8 *, 0xF0)  = 1;
    M2C_FIELD(&data_021089c8, s16 *, 0xEE) = (s16) M2C_FIELD(&data_021089c8, s16 *, 0xE0);
    M2C_FIELD(&data_021089c8, s16 *, 0xE0) = arg0;
    M2C_FIELD(&data_021089c8, s16 *, 0xE2) = arg1;
    M2C_FIELD(&data_021089c8, s16 *, 0xE4) = arg2;
    M2C_FIELD(&data_021089c8, s16 *, 0xE6) = arg3;
    M2C_FIELD(&data_021089c8, u8 *, 0xF1)  = arg4;
    M2C_FIELD(&data_021089c8, u8 *, 0xF2)  = arg5;
    M2C_FIELD(&data_021089c8, u8 *, 0xF3)  = arg6;
    M2C_FIELD(&data_021089c8, s16 *, 0xE8) = arg7;
    M2C_FIELD(&data_021089c8, s16 *, 0xEA) = arg8;
    M2C_FIELD(&data_021089c8, s16 *, 0xEC) = arg9;
}
