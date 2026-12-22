#include "m2c.h"

extern M2C_UNK data_020d88c4;

void func_0202d97c(s32 arg0) {
    M2C_FIELD(&data_020d88c4, s32 *, 8)   = (s32) M2C_FIELD(&data_020d88c4, s32 *, 0xC);
    M2C_FIELD(&data_020d88c4, s32 *, 0xC) = arg0;
}
