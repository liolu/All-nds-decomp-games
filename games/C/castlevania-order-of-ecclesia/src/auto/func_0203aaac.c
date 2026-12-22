#include "m2c.h"

extern M2C_UNK data_02100058;

void func_0203aaac(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    M2C_FIELD(&data_02100058, s16 *, 0x88) = arg0;
    M2C_FIELD(&data_02100058, s16 *, 0x8A) = arg1;
    M2C_FIELD(&data_02100058, s16 *, 0x8C) = arg2;
    M2C_FIELD(&data_02100058, s16 *, 0x8E) = arg3;
}
