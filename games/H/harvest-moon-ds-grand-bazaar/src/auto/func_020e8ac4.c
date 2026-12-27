#include "m2c.h"

extern M2C_UNK data_0227e344;

void func_020e8ac4(void *arg0) {
    M2C_FIELD(&data_0227e344, void **, 4)                           = arg0;
    M2C_FIELD(arg0, s32 *, 0x40)                                    = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x13A8) = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x13AC) = 0;
    M2C_FIELD(M2C_FIELD(&data_0227e344, void **, 4), s32 *, 0x13B0) = 0;
}
