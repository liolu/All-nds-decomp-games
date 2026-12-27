#include "m2c.h"

extern M2C_UNK data_0227e4ac;

void func_020f6340(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0227e4ac, s32 *, 4) = arg0;
    M2C_FIELD(&data_0227e4ac, s32 *, 0) = arg1;
}
