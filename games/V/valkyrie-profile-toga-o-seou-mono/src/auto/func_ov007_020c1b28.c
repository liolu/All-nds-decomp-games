#include "m2c.h"

extern M2C_UNK data_ov007_020cef80;

void func_ov007_020c1b28(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0x18) = arg0;
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0x14) = (s32) (arg1 & ~3);
    M2C_FIELD(&data_ov007_020cef80, s32 *, 8)    = 0;
}
