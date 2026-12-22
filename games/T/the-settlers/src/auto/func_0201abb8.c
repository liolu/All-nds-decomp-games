#include "m2c.h"

extern M2C_UNK data_0209580c;

void func_0201abb8(s8 arg0) {
    M2C_FIELD(&data_0209580c, s8 *, 0)     = arg0;
    M2C_FIELD(&data_0209580c, s32 *, 0x10) = 0x40000;
    M2C_FIELD(&data_0209580c, s32 *, 4)    = 0;
}
