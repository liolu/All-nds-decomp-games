#include "m2c.h"

extern M2C_UNK data_020ffc58;

void func_02048494(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3C)            = 0;
    M2C_FIELD(arg0, s32 *, 0x48)            = 0;
    M2C_FIELD(arg0, s32 *, 0x40)            = 0;
    M2C_FIELD(arg0, s32 *, 0x48)            = 0;
    M2C_FIELD(&data_020ffc58, s32 *, 0x300) = 0;
    M2C_FIELD(&data_020ffc58, s32 *, 0x2F8) = 0;
    M2C_FIELD(&data_020ffc58, s32 *, 0x2FC) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A)            = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) - 1);
    if (((s32) M2C_FIELD(arg0, s16 *, 0x1A) > 0) && !(M2C_FIELD(arg0, u16 *, 0x80) & 1)) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xD) = 1;
    M2C_FIELD(arg0, s8 *, 0xE) = 0;
    M2C_FIELD(arg0, s8 *, 0xF) = 0;
}
