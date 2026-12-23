#include "m2c.h"

extern M2C_UNK data_ov007_020cef80;

void func_ov007_020c1b48(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0x10) = arg0;
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0xC)  = (s32) (arg1 & ~3);
    M2C_FIELD(&data_ov007_020cef80, s32 *, 4)    = 0;
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0)    = 0;
    M2C_FIELD(&data_ov007_020cef80, s32 *, 0x20) = 0;
}
