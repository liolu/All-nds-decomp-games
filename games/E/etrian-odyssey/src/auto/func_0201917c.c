#include "m2c.h"

extern M2C_UNK data_020c3d10;

void func_0201917c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c3d10, s32 *, 8) = arg0;
    M2C_FIELD(&data_020c3d10, s32 *, 4) = arg1;
    M2C_FIELD(&data_020c3d10, s32 *, 0) = 0x10;
}
