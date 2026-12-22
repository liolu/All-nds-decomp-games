#include "m2c.h"

extern M2C_UNK data_020ffc58;
extern M2C_UNK data_02100058;

void func_0203afd0(s8 arg0, s8 arg1, s8 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD(&data_020ffc58, s8 *, 0x61)  = arg0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4A0) = arg1;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4A1) = arg2;
    M2C_FIELD(&data_02100058, s16 *, 0xA2) = arg3;
    M2C_FIELD(&data_02100058, s16 *, 0xA4) = arg4;
}
